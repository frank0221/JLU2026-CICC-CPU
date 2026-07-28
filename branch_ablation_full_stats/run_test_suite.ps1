param(
  [Parameter(Mandatory=$true)][string]$Manifest,
  [double]$CpuMHz=250,
  [Int64]$Cycles=2000000,
  [string]$RepoRoot="",
  [switch]$Clean
)
$ErrorActionPreference='Stop'
$Dir=Split-Path -Parent $MyInvocation.MyCommand.Path
if ([string]::IsNullOrWhiteSpace($RepoRoot)) {$RepoRoot=Split-Path -Parent $Dir}
$tests=Import-Csv $Manifest
$all=@()
foreach($t in $tests){
  $args=@('-ExecutionPolicy','Bypass','-File',(Join-Path $Dir 'run_five_modes.ps1'),'-RepoRoot',$RepoRoot,'-Irom',$t.irom,'-Dram',$t.dram,'-TestName',$t.test,'-CpuMHz',$CpuMHz,'-Cycles',$Cycles)
  if($t.expect_display){$args += @('-ExpectDisplay',$t.expect_display)}
  if($t.stop_led){$args += @('-StopLed',$t.stop_led)}
  if($Clean){$args += '-Clean'}
  & powershell @args
}
Write-Host 'Suite finished. CSV files are under branch_ablation_full_stats/results.'
