param(
    # Repository root. Default: parent directory of this branch_ablation_test folder.
    [string]$RepoRoot = "",

    # The same program image is run on all selected predictor modes.
    [Parameter(Mandatory = $true)]
    [string]$Irom,
    [Parameter(Mandatory = $true)]
    [string]$Dram,
    [string]$TestName = "",

    [Int64]$Cycles = 2000000,
    [double]$CpuMHz = 200.0,
    [double]$CounterMHz = 50.0,
    [UInt64]$CntTicks = 0,
    [int]$CounterDiv = 49999,

    # PASS condition. The default keeps the behavior of the original testbench.
    [string]$ExpectDisplay = "0x378",
    [string]$StopLed = "",

    # Run a subset with: -Modes 0,2,4
    [int[]]$Modes = @(0, 1, 2, 3, 4),

    [string]$VerilatorPath = "",
    [string]$OutputDir = "",
    [switch]$Clean,
    [switch]$ShowBranchAccuracy,
    [switch]$TraceMmio,
    [switch]$TraceCsr,
    [switch]$TraceFetch,
    [switch]$TraceCommit,
    [switch]$Trace
)

$ErrorActionPreference = "Stop"
Set-StrictMode -Version Latest

if ($CpuMHz -le 0) { throw "CpuMHz must be greater than zero" }
if ($CounterMHz -le 0) { throw "CounterMHz must be greater than zero" }
if ($Cycles -le 0) { throw "Cycles must be greater than zero" }

$ScriptDir = Split-Path -Parent $MyInvocation.MyCommand.Path
if ([string]::IsNullOrWhiteSpace($RepoRoot)) {
    $RepoRoot = Split-Path -Parent $ScriptDir
}
$RepoRoot = (Resolve-Path -LiteralPath $RepoRoot).Path
$VariantRoot = Join-Path $ScriptDir "variants"
$TbPath = Join-Path $ScriptDir "tb_led_ablation.cpp"

if (-not (Test-Path -LiteralPath $VariantRoot)) {
    throw "Missing variants directory: $VariantRoot"
}
if (-not (Test-Path -LiteralPath $TbPath)) {
    throw "Missing testbench: $TbPath"
}

if ([string]::IsNullOrWhiteSpace($OutputDir)) {
    $OutputDir = Join-Path $ScriptDir "results"
} elseif (-not [System.IO.Path]::IsPathRooted($OutputDir)) {
    $OutputDir = Join-Path $ScriptDir $OutputDir
}
$OutputDir = [System.IO.Path]::GetFullPath($OutputDir)
if ($Clean -and (Test-Path -LiteralPath $OutputDir)) {
    Remove-Item -LiteralPath $OutputDir -Recurse -Force
}
New-Item -ItemType Directory -Force -Path $OutputDir | Out-Null

$CpuHz = [UInt64]([Math]::Round($CpuMHz * 1000000.0))
$CounterHz = [UInt64]([Math]::Round($CounterMHz * 1000000.0))
if ($CpuHz -eq 0 -or $CounterHz -eq 0) {
    throw "Clock frequency is too small after conversion to Hz"
}

$ModeTable = @{
    0 = @{ Name = "no_prediction"; Folder = "0_no_prediction" }
    1 = @{ Name = "static_btfnt"; Folder = "1_static_btfnt" }
    2 = @{ Name = "gshare_only"; Folder = "2_gshare_only" }
    3 = @{ Name = "gshare_btb"; Folder = "3_gshare_btb" }
    4 = @{ Name = "full_predictor"; Folder = "4_full_predictor" }
}
foreach ($Mode in $Modes) {
    if (-not $ModeTable.ContainsKey($Mode)) {
        throw "Unsupported mode $Mode. Valid modes are 0,1,2,3,4."
    }
}

function Resolve-RepoInputPath {
    param([Parameter(Mandatory = $true)][string]$Path)
    if ([System.IO.Path]::IsPathRooted($Path)) {
        return (Resolve-Path -LiteralPath $Path).Path
    }
    return (Resolve-Path -LiteralPath (Join-Path $RepoRoot $Path)).Path
}

function Convert-ToSimPath {
    param([Parameter(Mandatory = $true)][string]$Path)
    return ((Resolve-Path -LiteralPath $Path).Path -replace "\\", "/")
}

function Convert-MemoryImageToHex {
    param(
        [Parameter(Mandatory = $true)][string]$InputPath,
        [Parameter(Mandatory = $true)][string]$OutputPath
    )

    $lines = Get-Content -LiteralPath $InputPath
    $radix = $null
    $tokens = New-Object System.Collections.Generic.List[string]

    foreach ($rawLine in $lines) {
        $line = ($rawLine -replace "//.*$", "").Trim()
        if ($line.Length -eq 0) { continue }

        if ($line -match "(?i)memory_initialization_radix\s*=\s*(\d+)") {
            $radix = [int]$Matches[1]
            continue
        }
        if ($line -match "(?i)memory_initialization_vector") {
            $line = ($line -replace "(?i)^.*memory_initialization_vector\s*=\s*", "").Trim()
            if ($line.Length -eq 0) { continue }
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
        switch ($base) {
            2  { $value = [Convert]::ToUInt64($clean, 2) }
            10 { $value = [Convert]::ToUInt64($clean, 10) }
            16 { $value = [Convert]::ToUInt64($clean, 16) }
            default { throw "Unsupported memory radix $base in $InputPath" }
        }
        $out.Add(($value -band 0xffffffff).ToString("x8")) | Out-Null
    }
    Set-Content -LiteralPath $OutputPath -Value $out -Encoding ascii
}

function Invoke-NativeLogged {
    param(
        [Parameter(Mandatory = $true)][string]$Command,
        [Parameter(Mandatory = $true)][object[]]$Arguments,
        [Parameter(Mandatory = $true)][string]$LogPath
    )
    & $Command @Arguments *> $LogPath
    return $LASTEXITCODE
}

function Show-LogTail {
    param([string]$LogPath, [int]$Lines = 35)
    if (Test-Path -LiteralPath $LogPath) {
        Get-Content -LiteralPath $LogPath -Tail $Lines | ForEach-Object { Write-Host $_ }
    }
}

function Find-CommandPath {
    param([string[]]$Names)
    foreach ($Name in $Names) {
        $Command = Get-Command $Name -ErrorAction SilentlyContinue
        if ($null -ne $Command) { return $Command.Source }
    }
    throw "Cannot find command: $($Names -join ' or ')"
}

# Keep compatibility with the original local MinGW/OSS-CAD layout.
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

if ([string]::IsNullOrWhiteSpace($VerilatorPath)) {
    $LocalSuite = Join-Path $RepoRoot "tools\oss-cad-suite"
    $LocalVerilatorExe = Join-Path $LocalSuite "bin\verilator.exe"
    $LocalVerilatorBin = Join-Path $LocalSuite "bin\verilator_bin.exe"
    if (Test-Path -LiteralPath $LocalVerilatorExe) {
        $Verilator = (Resolve-Path -LiteralPath $LocalVerilatorExe).Path
    } elseif (Test-Path -LiteralPath $LocalVerilatorBin) {
        $env:YOSYSHQ_ROOT = (Resolve-Path -LiteralPath $LocalSuite).Path + "\"
        $env:VERILATOR_ROOT = Join-Path $LocalSuite "share\verilator"
        $env:PATH = (Join-Path $LocalSuite "bin") + ";" +
                    (Join-Path $LocalSuite "lib") + ";" + $env:PATH
        $env:SSL_CERT_FILE = Join-Path $LocalSuite "etc\cacert.pem"
        $Verilator = (Resolve-Path -LiteralPath $LocalVerilatorBin).Path
    } else {
        $Verilator = (Get-Command verilator -ErrorAction Stop).Source
    }
} else {
    $Verilator = (Resolve-Path -LiteralPath $VerilatorPath).Path
}

$Gxx = Find-CommandPath @("g++", "g++.exe")
$Python = Find-CommandPath @("python3", "python", "py")
$VerilatorRoot = $env:VERILATOR_ROOT
if ([string]::IsNullOrWhiteSpace($VerilatorRoot)) {
    $VerilatorRoot = Join-Path (Split-Path -Parent (Split-Path -Parent $Verilator)) "share\verilator"
}
$VerilatorInclude = Join-Path $VerilatorRoot "include"
$VerilatorVltstd = Join-Path $VerilatorInclude "vltstd"
$VerilatorIncluder = Join-Path $VerilatorRoot "bin\verilator_includer"

$IromPath = Resolve-RepoInputPath $Irom
$DramPath = Resolve-RepoInputPath $Dram
if ([string]::IsNullOrWhiteSpace($TestName)) {
    $TestName = [System.IO.Path]::GetFileNameWithoutExtension($IromPath)
}
$SafeTestName = [regex]::Replace($TestName, "[^A-Za-z0-9_.-]", "_")

$ImageDir = Join-Path $OutputDir "images"
New-Item -ItemType Directory -Force -Path $ImageDir | Out-Null
$IromHex = Join-Path $ImageDir ($SafeTestName + "_irom.hex")
$DramHex = Join-Path $ImageDir ($SafeTestName + "_dram.hex")
Convert-MemoryImageToHex -InputPath $IromPath -OutputPath $IromHex
Convert-MemoryImageToHex -InputPath $DramPath -OutputPath $DramHex

$CommonRtl = @(
    (Join-Path $RepoRoot "sim\verilator\mem_models.sv"),
    (Join-Path $RepoRoot "src\new\counter.sv"),
    (Join-Path $RepoRoot "src\new\display_seg.sv"),
    (Join-Path $RepoRoot "src\new\perip_bridge.sv"),
    (Join-Path $RepoRoot "src\new\dram_driver.sv"),
    (Join-Path $RepoRoot "src\new\student_top.sv")
)
foreach ($Path in $CommonRtl) {
    if (-not (Test-Path -LiteralPath $Path)) { throw "Missing required RTL: $Path" }
}

$CoreFiles = @(
    "tools.v", "regfile.v", "core_alu.v", "core_bht.v", "core_b_ext.sv",
    "core_ps.v", "core_fs.v", "core_ds.v", "core_es.v", "core_ms.v",
    "core_ws.v", "myCPU.sv"
)

$Rows = New-Object System.Collections.Generic.List[object]
$StartStamp = Get-Date -Format "yyyyMMdd_HHmmss"
Write-Host "============================================================"
Write-Host "Branch predictor ablation regression"
Write-Host "RepoRoot : $RepoRoot"
Write-Host "Test     : $TestName"
Write-Host "IROM     : $IromPath"
Write-Host "DRAM     : $DramPath"
Write-Host ("CPU      : {0:F3} MHz" -f $CpuMHz)
Write-Host "Cycles   : $Cycles"
Write-Host "Modes    : $($Modes -join ',')"
Write-Host "============================================================"

foreach ($Mode in $Modes) {
    $ModeInfo = $ModeTable[$Mode]
    $ModeName = [string]$ModeInfo.Name
    $CoreDir = Join-Path $VariantRoot ([string]$ModeInfo.Folder)
    $ModeOut = Join-Path $OutputDir ("mode{0}_{1}" -f $Mode, $ModeName)
    $BuildDir = Join-Path $ModeOut "obj_dir"
    $BuildLog = Join-Path $ModeOut "build.log"
    $RunLog = Join-Path $ModeOut "run.log"
    New-Item -ItemType Directory -Force -Path $BuildDir | Out-Null

    Write-Host ""
    Write-Host ("[{0}/5] mode {1}: {2}" -f ($Mode + 1), $Mode, $ModeName)

    $MissingCore = @()
    foreach ($File in $CoreFiles) {
        $Path = Join-Path $CoreDir $File
        if (-not (Test-Path -LiteralPath $Path)) { $MissingCore += $Path }
    }
    if ($MissingCore.Count -ne 0) {
        Write-Warning "Mode $Mode is missing core files."
        $Rows.Add([pscustomobject]@{
            test = $TestName; mode_id = $Mode; mode = $ModeName; status = "MISSING_RTL"
            cpu_mhz = $CpuMHz; executed_cycles = 0; active_cycles = 0; retired = 0
            ipc = 0; branches = 0; taken = 0; correct = 0; mispredict = 0; accuracy = 0
            direction_mispredict = 0; cold_mispredict = 0; backward_branches = 0; backward_mispredict = 0
            jalr = 0; jalr_mispredict = 0; jalr_accuracy = 0
            btb_hit_cycles = 0; btb_early_predict = 0; frontend_late_redirect = 0
            late_redirect_branch = 0; late_redirect_jal = 0; late_redirect_ras = 0
            redirect_stall_cycles = 0; fetch_empty_cycles = 0; final_led = ""
            final_display = ""; build_log = $BuildLog; run_log = $RunLog
        }) | Out-Null
        continue
    }

    $VerilatorArgs = @(
        "--cc", "--exe", "--top-module", "student_top",
        "--Mdir", $BuildDir,
        "--CFLAGS", "-std=gnu++17 -DVL_NO_THREADS",
        "--timing", "-Wno-fatal", "-Wno-DECLFILENAME", "-Wno-WIDTH",
        "-Wno-UNUSED", "-Wno-IMPLICIT", "-Wno-CASEINCOMPLETE",
        ("-I" + $CoreDir),
        ("-I" + (Join-Path $RepoRoot "src\new"))
    )
    if ($Trace) { $VerilatorArgs += "--trace" }
    $VerilatorArgs += $CommonRtl[0]
    foreach ($File in $CoreFiles) { $VerilatorArgs += (Join-Path $CoreDir $File) }
    for ($Index = 1; $Index -lt $CommonRtl.Count; ++$Index) {
        $VerilatorArgs += $CommonRtl[$Index]
    }
    $VerilatorArgs += $TbPath

    $BuildExit = Invoke-NativeLogged -Command $Verilator -Arguments $VerilatorArgs -LogPath $BuildLog
    if ($BuildExit -ne 0) {
        Write-Warning "Verilator failed for mode $Mode. See $BuildLog"
        Show-LogTail $BuildLog
        $Rows.Add([pscustomobject]@{
            test = $TestName; mode_id = $Mode; mode = $ModeName; status = "VERILATOR_FAIL"
            cpu_mhz = $CpuMHz; executed_cycles = 0; active_cycles = 0; retired = 0
            ipc = 0; branches = 0; taken = 0; correct = 0; mispredict = 0; accuracy = 0
            direction_mispredict = 0; cold_mispredict = 0; backward_branches = 0; backward_mispredict = 0
            jalr = 0; jalr_mispredict = 0; jalr_accuracy = 0
            btb_hit_cycles = 0; btb_early_predict = 0; frontend_late_redirect = 0
            late_redirect_branch = 0; late_redirect_jal = 0; late_redirect_ras = 0
            redirect_stall_cycles = 0; fetch_empty_cycles = 0; final_led = ""
            final_display = ""; build_log = $BuildLog; run_log = $RunLog
        }) | Out-Null
        continue
    }

    $AllCpp = Join-Path $BuildDir "Vstudent_top__ALL.cpp"
    $GeneratedCpp = Get-ChildItem -LiteralPath $BuildDir -Filter "Vstudent_top*.cpp" |
        Where-Object { $_.Name -ne "Vstudent_top__ALL.cpp" } |
        Sort-Object Name |
        ForEach-Object { $_.FullName }

    $IncluderLog = Join-Path $ModeOut "includer.log"

    # Do not use PowerShell redirection here. Windows PowerShell 5.1 decodes
    # native stdout and writes UTF-16LE, which adds FF FE to the generated C++
    # file and makes MinGW report: stray '\377' in program. Redirect the
    # process stdout directly to a FileStream so the includer's bytes are kept.
    $QuoteNativeArg = {
        param([string]$Value)
        if ($Value -notmatch '[\s"]') { return $Value }
        return '"' + ($Value -replace '(\\*)"', '$1$1\"' -replace '(\\+)$', '$1$1') + '"'
    }
    $IncluderArgList = @($VerilatorIncluder, "-DVL_INCLUDE_OPT=include") + $GeneratedCpp

    $Psi = New-Object System.Diagnostics.ProcessStartInfo
    $Psi.FileName = $Python
    $Psi.Arguments = (($IncluderArgList | ForEach-Object { & $QuoteNativeArg ([string]$_) }) -join ' ')
    $Psi.UseShellExecute = $false
    $Psi.RedirectStandardOutput = $true
    $Psi.RedirectStandardError = $true
    $Psi.CreateNoWindow = $true
    $Proc = New-Object System.Diagnostics.Process
    $Proc.StartInfo = $Psi
    [void]$Proc.Start()
    $OutStream = [System.IO.File]::Create($AllCpp)
    try {
        $Proc.StandardOutput.BaseStream.CopyTo($OutStream)
    } finally {
        $OutStream.Dispose()
    }
    $IncluderError = $Proc.StandardError.ReadToEnd()
    $Proc.WaitForExit()
    [System.IO.File]::WriteAllText($IncluderLog, $IncluderError, [System.Text.Encoding]::UTF8)
    $IncluderExit = $Proc.ExitCode
    if ($IncluderExit -ne 0) {
        Write-Warning "verilator_includer failed for mode $Mode"
        $Rows.Add([pscustomobject]@{
            test = $TestName; mode_id = $Mode; mode = $ModeName; status = "INCLUDER_FAIL"
            cpu_mhz = $CpuMHz; executed_cycles = 0; active_cycles = 0; retired = 0
            ipc = 0; branches = 0; taken = 0; correct = 0; mispredict = 0; accuracy = 0
            direction_mispredict = 0; cold_mispredict = 0; backward_branches = 0; backward_mispredict = 0
            jalr = 0; jalr_mispredict = 0; jalr_accuracy = 0
            btb_hit_cycles = 0; btb_early_predict = 0; frontend_late_redirect = 0
            late_redirect_branch = 0; late_redirect_jal = 0; late_redirect_ras = 0
            redirect_stall_cycles = 0; fetch_empty_cycles = 0; final_led = ""
            final_display = ""; build_log = $BuildLog; run_log = $RunLog
        }) | Out-Null
        continue
    }

    $Exe = Join-Path $BuildDir "Vstudent_top"
    if ($env:OS -eq "Windows_NT") { $Exe = "$Exe.exe" }
    $CompileArgs = @(
        "-std=gnu++17", "-DVL_NO_THREADS", "-DVERILATOR=1",
        "-DVM_COVERAGE=0", "-DVM_SC=0", "-DVM_TIMING=0",
        "-DVM_TRACE=0", "-DVM_TRACE_FST=0", "-DVM_TRACE_VCD=0",
        "-DVM_TRACE_SAIF=0", "-Os",
        ("-I" + $BuildDir), ("-I" + $VerilatorInclude),
        ("-I" + $VerilatorVltstd),
        $TbPath,
        (Join-Path $VerilatorInclude "verilated.cpp"),
        (Join-Path $VerilatorInclude "verilated_threads.cpp"),
        $AllCpp, "-o", $Exe
    )
    $CompileExit = Invoke-NativeLogged -Command $Gxx -Arguments $CompileArgs -LogPath $BuildLog
    if ($CompileExit -ne 0) {
        Write-Warning "C++ compile failed for mode $Mode. See $BuildLog"
        Show-LogTail $BuildLog
        $Rows.Add([pscustomobject]@{
            test = $TestName; mode_id = $Mode; mode = $ModeName; status = "CXX_FAIL"
            cpu_mhz = $CpuMHz; executed_cycles = 0; active_cycles = 0; retired = 0
            ipc = 0; branches = 0; taken = 0; correct = 0; mispredict = 0; accuracy = 0
            direction_mispredict = 0; cold_mispredict = 0; backward_branches = 0; backward_mispredict = 0
            jalr = 0; jalr_mispredict = 0; jalr_accuracy = 0
            btb_hit_cycles = 0; btb_early_predict = 0; frontend_late_redirect = 0
            late_redirect_branch = 0; late_redirect_jal = 0; late_redirect_ras = 0
            redirect_stall_cycles = 0; fetch_empty_cycles = 0; final_led = ""
            final_display = ""; build_log = $BuildLog; run_log = $RunLog
        }) | Out-Null
        continue
    }

    $RunArgs = @(
        "+irom=$(Convert-ToSimPath $IromHex)",
        "+dram=$(Convert-ToSimPath $DramHex)",
        "+cycles=$Cycles", "+cpu-hz=$CpuHz", "+counter-hz=$CounterHz",
        "+cnt-ticks=$CntTicks", "+counter-div=$CounterDiv",
        "+mode-id=$Mode", "+mode-name=$ModeName", "+test-name=$SafeTestName",
        "+expect-display=$ExpectDisplay"
    )
    if ($TraceMmio) { $RunArgs += "+trace_mmio" }
    if ($TraceCsr) { $RunArgs += "+trace_csr" }
    if ($TraceFetch) { $RunArgs += "+trace_fetch" }
    if ($TraceCommit) { $RunArgs += "+trace_commit" }
    if ($ShowBranchAccuracy) { $RunArgs += "+show-branch-accuracy=1" }
    if (-not [string]::IsNullOrWhiteSpace($StopLed)) {
        $RunArgs += "+stop-led=$StopLed"
    }

    $RunExit = Invoke-NativeLogged -Command $Exe -Arguments $RunArgs -LogPath $RunLog
    $ResultMatch = Select-String -LiteralPath $RunLog -Pattern '^\[result\] ' |
        Select-Object -Last 1

    if ($null -eq $ResultMatch) {
        Write-Warning "No [result] line was produced for mode $Mode. See $RunLog"
        Show-LogTail $RunLog
        $Rows.Add([pscustomobject]@{
            test = $TestName; mode_id = $Mode; mode = $ModeName
            status = $(if ($RunExit -eq 0) { "NO_RESULT" } else { "RUN_FAIL" })
            cpu_mhz = $CpuMHz; executed_cycles = 0; active_cycles = 0; retired = 0
            ipc = 0; branches = 0; taken = 0; correct = 0; mispredict = 0; accuracy = 0
            direction_mispredict = 0; cold_mispredict = 0; backward_branches = 0; backward_mispredict = 0
            jalr = 0; jalr_mispredict = 0; jalr_accuracy = 0
            btb_hit_cycles = 0; btb_early_predict = 0; frontend_late_redirect = 0
            late_redirect_branch = 0; late_redirect_jal = 0; late_redirect_ras = 0
            redirect_stall_cycles = 0; fetch_empty_cycles = 0; final_led = ""
            final_display = ""; build_log = $BuildLog; run_log = $RunLog
        }) | Out-Null
        continue
    }

    $Fields = @{}
    foreach ($Match in [regex]::Matches($ResultMatch.Line, '([A-Za-z0-9_]+)=([^\s]+)')) {
        $Fields[$Match.Groups[1].Value] = $Match.Groups[2].Value
    }
    $Row = [pscustomobject]@{
        test = $TestName
        mode_id = [int]$Fields["mode_id"]
        mode = $Fields["mode"]
        status = $Fields["status"]
        cpu_mhz = $CpuMHz
        executed_cycles = [UInt64]$Fields["executed_cycles"]
        active_cycles = [UInt64]$Fields["active_cycles"]
        retired = [UInt64]$Fields["retired"]
        ipc = [double]$Fields["ipc"]
        branches = [UInt64]$Fields["branches"]
        taken = [UInt64]$Fields["taken"]
        correct = [UInt64]$Fields["correct"]
        mispredict = [UInt64]$Fields["mispredict"]
        accuracy = [double]$Fields["accuracy"]
        direction_mispredict = [UInt64]$Fields["direction_mispredict"]
        cold_mispredict = [UInt64]$Fields["cold_mispredict"]
        backward_branches = [UInt64]$Fields["backward_branches"]
        backward_mispredict = [UInt64]$Fields["backward_mispredict"]
        jalr = [UInt64]$Fields["jalr"]
        jalr_mispredict = [UInt64]$Fields["jalr_mispredict"]
        jalr_accuracy = [double]$Fields["jalr_accuracy"]
        btb_hit_cycles = [UInt64]$Fields["btb_hit_cycles"]
        btb_early_predict = [UInt64]$Fields["btb_early_predict"]
        frontend_late_redirect = [UInt64]$Fields["frontend_late_redirect"]
        late_redirect_branch = [UInt64]$Fields["late_redirect_branch"]
        late_redirect_jal = [UInt64]$Fields["late_redirect_jal"]
        late_redirect_ras = [UInt64]$Fields["late_redirect_ras"]
        redirect_stall_cycles = [UInt64]$Fields["redirect_stall_cycles"]
        fetch_empty_cycles = [UInt64]$Fields["fetch_empty_cycles"]
        final_led = $Fields["final_led"]
        final_display = $Fields["final_display"]
        build_log = $BuildLog
        run_log = $RunLog
    }
    $Rows.Add($Row) | Out-Null
    Write-Host ("  {0}: IPC={1:F6}, branch accuracy={2:F2}%, miss={3}, cycles={4}" -f
        $Row.status, $Row.ipc, $Row.accuracy, $Row.mispredict, $Row.active_cycles)
}

$CsvPath = Join-Path $OutputDir ("ablation_{0}_{1}MHz_{2}.csv" -f
    $SafeTestName, ([string]$CpuMHz -replace '\.', 'p'), $StartStamp)
$Rows | Sort-Object mode_id | Export-Csv -LiteralPath $CsvPath -NoTypeInformation -Encoding UTF8

Write-Host ""
Write-Host "======================= SUMMARY ============================"
$Rows | Sort-Object mode_id |
    Format-Table mode_id, mode, status, active_cycles, retired, ipc,
                 branches, direction_mispredict, accuracy, jalr_mispredict,
                 frontend_late_redirect, redirect_stall_cycles -AutoSize
Write-Host "CSV  : $CsvPath"
Write-Host "Logs : $OutputDir"

$Failed = @($Rows | Where-Object { $_.status -ne "PASS" })
if ($Failed.Count -ne 0) {
    Write-Warning "$($Failed.Count) mode(s) did not pass. The CSV and logs were still generated."
    exit 2
}
exit 0
