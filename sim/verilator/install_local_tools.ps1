param(
    [string]$OssCadSuiteUrl = "https://github.com/YosysHQ/oss-cad-suite-build/releases/download/2026-06-21/oss-cad-suite-windows-x64-20260621.exe",
    [string]$WinlibsUrl = "https://github.com/brechtsanders/winlibs_mingw/releases/download/16.1.0posix-14.0.0-ucrt-r3/winlibs-x86_64-posix-seh-gcc-16.1.0-mingw-w64ucrt-14.0.0-r3.7z",
    [switch]$Force
)

$ErrorActionPreference = "Stop"

$ScriptDir = Split-Path -Parent $MyInvocation.MyCommand.Path
$RepoRoot = (Resolve-Path (Join-Path $ScriptDir "..\..")).Path
$ToolsDir = Join-Path $RepoRoot "tools"
$DownloadsDir = Join-Path $ToolsDir "downloads"
$ExtractDir = Join-Path $ToolsDir "extract"
$OssTarget = Join-Path $ToolsDir "oss-cad-suite"
$MingwTarget = Join-Path $ToolsDir "mingw64-posix"
$LocalBin = Join-Path $ToolsDir "local-bin"

New-Item -ItemType Directory -Force -Path $DownloadsDir, $LocalBin | Out-Null

function Download-File {
    param(
        [string]$Url,
        [string]$OutputPath
    )

    if ((Test-Path -LiteralPath $OutputPath) -and -not $Force) {
        Write-Host "[skip] $OutputPath already exists"
        return
    }

    Write-Host "[download] $Url"
    Invoke-WebRequest -Uri $Url -OutFile $OutputPath
}

function Find-7Zip {
    $candidates = @(
        (Join-Path $ToolsDir "7zr.exe"),
        "7z.exe",
        "C:\Program Files\7-Zip\7z.exe",
        "C:\Program Files\NVIDIA Corporation\NVIDIA GeForce Experience\7z.exe"
    )

    foreach ($candidate in $candidates) {
        $cmd = Get-Command $candidate -ErrorAction SilentlyContinue
        if ($cmd) {
            return $cmd.Source
        }
        if (Test-Path -LiteralPath $candidate) {
            return (Resolve-Path -LiteralPath $candidate).Path
        }
    }

    $sevenZipStandalone = Join-Path $ToolsDir "7zr.exe"
    Download-File -Url "https://www.7-zip.org/a/7zr.exe" -OutputPath $sevenZipStandalone
    return $sevenZipStandalone
}

function Expand-With7Zip {
    param(
        [string]$Archive,
        [string]$Destination
    )

    $sevenZip = Find-7Zip
    if (Test-Path -LiteralPath $Destination) {
        Remove-Item -LiteralPath $Destination -Recurse -Force
    }
    New-Item -ItemType Directory -Force -Path $Destination | Out-Null
    Write-Host "[extract] $Archive"
    & $sevenZip x "-o$Destination" -y $Archive
    if ($LASTEXITCODE -ne 0) {
        throw "7-Zip extraction failed for $Archive"
    }
}

function Move-SingleChild {
    param(
        [string]$Parent,
        [string]$Target
    )

    $children = @(Get-ChildItem -LiteralPath $Parent -Force)
    if ($children.Count -ne 1 -or -not $children[0].PSIsContainer) {
        throw "Expected one extracted directory under $Parent"
    }

    if (Test-Path -LiteralPath $Target) {
        Remove-Item -LiteralPath $Target -Recurse -Force
    }
    Move-Item -LiteralPath $children[0].FullName -Destination $Target
}

$OssArchive = Join-Path $DownloadsDir (Split-Path -Leaf $OssCadSuiteUrl)
$WinlibsArchive = Join-Path $DownloadsDir (Split-Path -Leaf $WinlibsUrl)

Download-File -Url $OssCadSuiteUrl -OutputPath $OssArchive
Download-File -Url $WinlibsUrl -OutputPath $WinlibsArchive

if ((Test-Path -LiteralPath $OssTarget) -and -not $Force) {
    Write-Host "[skip] $OssTarget already exists"
} else {
    $OssExtract = Join-Path $ExtractDir "oss-cad-suite"
    Expand-With7Zip -Archive $OssArchive -Destination $OssExtract
    Move-SingleChild -Parent $OssExtract -Target $OssTarget
}

if ((Test-Path -LiteralPath $MingwTarget) -and -not $Force) {
    Write-Host "[skip] $MingwTarget already exists"
} else {
    $MingwExtract = Join-Path $ExtractDir "mingw64-posix"
    Expand-With7Zip -Archive $WinlibsArchive -Destination $MingwExtract
    Move-SingleChild -Parent $MingwExtract -Target $MingwTarget
}

$MakeExe = Join-Path $MingwTarget "bin\mingw32-make.exe"
if (Test-Path -LiteralPath $MakeExe) {
    $MakeWrapper = Join-Path $LocalBin "make.bat"
    Set-Content -LiteralPath $MakeWrapper -Encoding ascii -Value "@echo off`r`n`"$MakeExe`" %*"
}

$VerilatorBin = Join-Path $OssTarget "bin\verilator_bin.exe"
$Gxx = Join-Path $MingwTarget "bin\g++.exe"

Write-Host ""
Write-Host "[ok] local tools installed"
if (Test-Path -LiteralPath $VerilatorBin) {
    & $VerilatorBin --version
}
if (Test-Path -LiteralPath $Gxx) {
    & $Gxx --version | Select-Object -First 1
}
Write-Host ""
Write-Host "Run quick sim with:"
Write-Host "powershell -ExecutionPolicy Bypass -File .\sim\verilator\run_led_sim.ps1 -Cycles 2000000"
