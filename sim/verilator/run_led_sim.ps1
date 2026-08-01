param(
    [string]$Irom = "",
    [string]$Dram = "",
    [Int64]$Cycles = 2000000,
    [string]$VerilatorPath = "",
    [string]$BuildDir = "",
    [string]$StopLed = "",
    [double]$CpuMHz = 200.0,
    [double]$CounterMHz = 50.0,
    [UInt64]$CntTicks = 0,
    [int]$CounterDiv = 49999,
    [switch]$ShowBranchAccuracy,
    [switch]$TraceMmio,
    [switch]$TraceCsr,
    [switch]$TraceFetch,
    [switch]$TraceCommit,
    [switch]$Trace
)

$ErrorActionPreference = "Stop"

if ($CpuMHz -le 0) {
    throw "CpuMHz must be greater than zero"
}
if ($CounterMHz -le 0) {
    throw "CounterMHz must be greater than zero"
}

$CpuHz = [UInt64]([Math]::Round($CpuMHz * 1000000.0))
$CounterHz = [UInt64]([Math]::Round($CounterMHz * 1000000.0))
if ($CpuHz -eq 0 -or $CounterHz -eq 0) {
    throw "Clock frequency is too small after conversion to Hz"
}

$ScriptDir = Split-Path -Parent $MyInvocation.MyCommand.Path
$RepoRoot = (Resolve-Path (Join-Path $ScriptDir "..\..")).Path
if ([string]::IsNullOrWhiteSpace($BuildDir)) {
    $BuildDir = Join-Path $ScriptDir "obj_dir"
} elseif (-not [System.IO.Path]::IsPathRooted($BuildDir)) {
    $BuildDir = Join-Path $RepoRoot $BuildDir
}
$BuildDir = [System.IO.Path]::GetFullPath($BuildDir)

New-Item -ItemType Directory -Force -Path $BuildDir | Out-Null

$LocalBin = Join-Path $RepoRoot "tools\local-bin"
$LocalMingw = Join-Path $RepoRoot "tools\mingw64-posix"
New-Item -ItemType Directory -Force -Path $LocalBin | Out-Null
if (Test-Path -LiteralPath $LocalMingw) {
    $MingwBin = Join-Path $LocalMingw "bin"
    $MingwMake = Join-Path $MingwBin "mingw32-make.exe"
    if (Test-Path -LiteralPath $MingwMake) {
        $MakeWrapper = Join-Path $LocalBin "make.bat"
        Set-Content -LiteralPath $MakeWrapper -Encoding ascii -Value "@echo off`r`n`"$MingwMake`" %*"
    }
    $env:PATH = $LocalBin + ";" + $MingwBin + ";" + $env:PATH
}

if ([string]::IsNullOrWhiteSpace($Irom)) {
    $Irom = Join-Path $RepoRoot "ip\IROM\IROM.mif"
}
if ([string]::IsNullOrWhiteSpace($Dram)) {
    $Dram = Join-Path $RepoRoot "ip\DRAM_BRAM\DRAM_BRAM.mif"
}

function Resolve-InputPath {
    param([string]$Path)

    if ([System.IO.Path]::IsPathRooted($Path)) {
        return (Resolve-Path $Path).Path
    }
    return (Resolve-Path (Join-Path $RepoRoot $Path)).Path
}

function Convert-ToSimPath {
    param([string]$Path)
    return ((Resolve-Path $Path).Path -replace "\\", "/")
}

function Convert-MemoryImageToHex {
    param(
        [string]$InputPath,
        [string]$OutputPath
    )

    $lines = Get-Content -LiteralPath $InputPath
    $radix = $null
    $tokens = New-Object System.Collections.Generic.List[string]

    foreach ($rawLine in $lines) {
        $line = ($rawLine -replace "//.*$", "").Trim()
        if ($line.Length -eq 0) {
            continue
        }

        if ($line -match "(?i)memory_initialization_radix\s*=\s*(\d+)") {
            $radix = [int]$Matches[1]
            continue
        }

        if ($line -match "(?i)memory_initialization_vector") {
            $line = ($line -replace "(?i)^.*memory_initialization_vector\s*=\s*", "").Trim()
            if ($line.Length -eq 0) {
                continue
            }
        }

        foreach ($part in ($line -split "[,\s;]+")) {
            $token = $part.Trim()
            if ($token -match "^(0x)?[0-9a-fA-F]+$") {
                $tokens.Add($token) | Out-Null
            }
        }
    }

    $out = New-Object System.Collections.Generic.List[string]
    foreach ($token in $tokens) {
        $clean = $token -replace "(?i)^0x", ""
        $base = $radix
        if ($null -eq $base) {
            if (($clean -match "^[01]+$") -and ($clean.Length -gt 8)) {
                $base = 2
            } else {
                $base = 16
            }
        }

        if ($base -eq 2) {
            $value = [Convert]::ToUInt64($clean, 2)
        } elseif ($base -eq 10) {
            $value = [Convert]::ToUInt64($clean, 10)
        } elseif ($base -eq 16) {
            $value = [Convert]::ToUInt64($clean, 16)
        } else {
            throw "Unsupported memory radix $base in $InputPath"
        }

        $out.Add(($value -band 0xffffffff).ToString("x8")) | Out-Null
    }

    Set-Content -LiteralPath $OutputPath -Value $out -Encoding ascii
}

$IromPath = Resolve-InputPath $Irom
$DramPath = Resolve-InputPath $Dram
$IromHex = Join-Path $BuildDir "irom.hex"
$DramHex = Join-Path $BuildDir "dram.hex"

Convert-MemoryImageToHex -InputPath $IromPath -OutputPath $IromHex
Convert-MemoryImageToHex -InputPath $DramPath -OutputPath $DramHex

if ([string]::IsNullOrWhiteSpace($VerilatorPath)) {
    $LocalSuite = Join-Path $RepoRoot "tools\oss-cad-suite"
    $LocalVerilatorExe = Join-Path $LocalSuite "bin\verilator.exe"
    $LocalVerilatorBin = Join-Path $LocalSuite "bin\verilator_bin.exe"
    if (Test-Path -LiteralPath $LocalVerilatorExe) {
        $Verilator = (Resolve-Path -LiteralPath $LocalVerilatorExe).Path
    } elseif (Test-Path -LiteralPath $LocalVerilatorBin) {
        $env:YOSYSHQ_ROOT = (Resolve-Path -LiteralPath $LocalSuite).Path + "\"
        $env:VERILATOR_ROOT = Join-Path $LocalSuite "share\verilator"
        $env:PATH = (Join-Path $LocalSuite "bin") + ";" + (Join-Path $LocalSuite "lib") + ";" + $env:PATH
        $env:SSL_CERT_FILE = Join-Path $LocalSuite "etc\cacert.pem"
        $Verilator = (Resolve-Path -LiteralPath $LocalVerilatorBin).Path
    } else {
        $Verilator = (Get-Command verilator -ErrorAction Stop).Source
    }
} else {
    $Verilator = (Resolve-Path -LiteralPath $VerilatorPath).Path
}

$VerilatorArgs = @(
    "--cc",
    "--exe",
    "--top-module", "student_top",
    "--Mdir", $BuildDir,
    "--CFLAGS", "-std=gnu++17 -DVL_NO_THREADS",
    "--timing",
    "-Wno-fatal",
    "-Wno-DECLFILENAME",
    "-Wno-WIDTH",
    "-Wno-UNUSED",
    "-Wno-IMPLICIT",
    "-Wno-CASEINCOMPLETE",
    ("-I" + (Join-Path $RepoRoot "src\core")),
    ("-I" + (Join-Path $RepoRoot "src\new"))
)

if ($Trace) {
    $VerilatorArgs += "--trace"
}

$VerilatorArgs += @(
    (Join-Path $RepoRoot "sim\verilator\mem_models.sv"),
    (Join-Path $RepoRoot "src\core\tools.v"),
    (Join-Path $RepoRoot "src\core\regfile.v"),
    (Join-Path $RepoRoot "src\core\core_alu.v"),
    (Join-Path $RepoRoot "src\core\core_bht.v"),
    (Join-Path $RepoRoot "src\core\core_b_ext.sv"),
    (Join-Path $RepoRoot "src\core\core_ps.v"),
    (Join-Path $RepoRoot "src\core\core_fs.v"),
    (Join-Path $RepoRoot "src\core\core_ds.v"),
    (Join-Path $RepoRoot "src\core\core_es.v"),
    (Join-Path $RepoRoot "src\core\core_ms.v"),
    (Join-Path $RepoRoot "src\core\core_ws.v"),
    (Join-Path $RepoRoot "src\core\core_csr.v"),
    (Join-Path $RepoRoot "src\core\core_tage.v"),
    (Join-Path $RepoRoot "src\core\core_loop_pred.v"),
    (Join-Path $RepoRoot "src\core\core_branch_predict.v"),
    (Join-Path $RepoRoot "src\core\myCPU.sv"),
    (Join-Path $RepoRoot "src\new\counter.sv"),
    (Join-Path $RepoRoot "src\new\display_seg.sv"),
    (Join-Path $RepoRoot "src\new\perip_bridge.sv"),
    (Join-Path $RepoRoot "src\new\dram_driver.sv"),
    (Join-Path $RepoRoot "src\new\student_top.sv"),
    (Join-Path $RepoRoot "sim\verilator\tb_led.cpp")
)

& $Verilator @VerilatorArgs
if ($LASTEXITCODE -ne 0) {
    exit $LASTEXITCODE
}

$Gxx = (Get-Command g++ -ErrorAction Stop).Source
$VerilatorRoot = $env:VERILATOR_ROOT
if ([string]::IsNullOrWhiteSpace($VerilatorRoot)) {
    $VerilatorRoot = Join-Path (Split-Path -Parent (Split-Path -Parent $Verilator)) "share\verilator"
}
$VerilatorInclude = Join-Path $VerilatorRoot "include"
$VerilatorVltstd = Join-Path $VerilatorInclude "vltstd"
$VerilatorIncluder = Join-Path $VerilatorRoot "bin\verilator_includer"
$AllCpp = Join-Path $BuildDir "Vstudent_top__ALL.cpp"
$GeneratedCpp = Get-ChildItem -LiteralPath $BuildDir -Filter "Vstudent_top*.cpp" |
    Where-Object { $_.Name -ne "Vstudent_top__ALL.cpp" } |
    Sort-Object Name |
    ForEach-Object { $_.FullName }

& python3 $VerilatorIncluder "-DVL_INCLUDE_OPT=include" @GeneratedCpp | Set-Content -LiteralPath $AllCpp -Encoding ascii
if ($LASTEXITCODE -ne 0) {
    exit $LASTEXITCODE
}

$Exe = Join-Path $BuildDir "Vstudent_top"
if ($env:OS -eq "Windows_NT") {
    $Exe = "$Exe.exe"
}

$CompileArgs = @(
    "-std=gnu++17",
    "-DVL_NO_THREADS",
    "-DVERILATOR=1",
    "-DVM_COVERAGE=0",
    "-DVM_SC=0",
    "-DVM_TIMING=0",
    "-DVM_TRACE=0",
    "-DVM_TRACE_FST=0",
    "-DVM_TRACE_VCD=0",
    "-DVM_TRACE_SAIF=0",
    "-Os",
    ("-I" + $BuildDir),
    ("-I" + $VerilatorInclude),
    ("-I" + $VerilatorVltstd),
    (Join-Path $RepoRoot "sim\verilator\tb_led.cpp"),
    (Join-Path $VerilatorInclude "verilated.cpp"),
    (Join-Path $VerilatorInclude "verilated_threads.cpp"),
    $AllCpp,
    "-o", $Exe
)

& $Gxx @CompileArgs
if ($LASTEXITCODE -ne 0) {
    exit $LASTEXITCODE
}

$RunArgs = @(
    "+irom=$(Convert-ToSimPath $IromHex)",
    "+dram=$(Convert-ToSimPath $DramHex)",
    "+cycles=$Cycles",
    "+cpu-hz=$CpuHz",
    "+counter-hz=$CounterHz",
    "+cnt-ticks=$CntTicks",
    "+counter-div=$CounterDiv"
)
if ($TraceMmio) {
    $RunArgs += "+trace_mmio"
}
if ($TraceCsr) {
    $RunArgs += "+trace_csr"
}
if ($TraceFetch) {
    $RunArgs += "+trace_fetch"
}
if ($TraceCommit) {
    $RunArgs += "+trace_commit"
}
if ($ShowBranchAccuracy) {
    $RunArgs += "+show-branch-accuracy=1"
}
if (-not [string]::IsNullOrWhiteSpace($StopLed)) {
    $RunArgs += "+stop-led=$StopLed"
}

& $Exe @RunArgs
exit $LASTEXITCODE
