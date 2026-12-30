# Install WarhammerSurvivorsVita.vpk into Vita3K, run the in-app autotest
# (scripted gameplay, 900 frames, screenshot, clean exit), collect results.
#
# Vita3K CAN'T run .apk files (see ANALYSIS.md); it runs this native .vpk.
# Usage:  powershell -ExecutionPolicy Bypass -File tools\run_vita3k.ps1
param(
  [string]$TitleId = "WSUR00001",
  [int]$TimeoutSec = 240,
  [int]$Weapon = -1,
  [switch]$Roam
)
$ErrorActionPreference = "Continue"
$Root = Split-Path -Parent $PSScriptRoot
$Vpk = Join-Path $Root "build\WarhammerSurvivorsVita.vpk"
$Results = Join-Path $Root "results\vita3k-autotest"
New-Item -ItemType Directory -Force $Results | Out-Null
Get-ChildItem $Results -File -ErrorAction SilentlyContinue | Remove-Item -Force -ErrorAction SilentlyContinue

$candidates = @(
  "C:\Users\LocalUser\OpenbonkVita\tools\Vita3K\Vita3K.exe",
  "C:\Users\LocalUser\Documents\VitaRecomp\tools\Vita3K\Vita3K.exe",
  "C:\Users\LocalUser\OpenbonkVita\tools\Vita3K\Vita3K.exe"
)
$Emu = $candidates | Where-Object { Test-Path $_ } | Select-Object -First 1
if (-not $Emu) { Write-Host "Vita3K.exe NOT FOUND in any known location"; exit 2 }
$EmuDir = Split-Path -Parent $Emu
$Ux0 = Join-Path $env:APPDATA "Vita3K\Vita3K\ux0"
Write-Host "Emu : $Emu"
Write-Host "VPK : $Vpk ($(if (Test-Path $Vpk) { (Get-Item $Vpk).Length } else { 'MISSING' }))"
Write-Host "ux0 : $Ux0"
if (-not (Test-Path $Vpk)) { Write-Host "Build first: wsl bash tools/build.sh"; exit 2 }

# stop a previous instance of OUR title only (other Vita3K windows may be in use)
Get-Process Vita3K -ErrorAction SilentlyContinue | Where-Object { $_.MainWindowTitle -like "*$TitleId*" } | Stop-Process -Force -ErrorAction SilentlyContinue
Start-Sleep -Seconds 1

# install vpk into ux0/app/<TITLEID> and prep autotest data dir
$AppDir = Join-Path $Ux0 "app\$TitleId"
$DataDir = Join-Path $Ux0 "data\WSURV"
Remove-Item -Recurse -Force $AppDir -ErrorAction SilentlyContinue
Remove-Item -Recurse -Force $DataDir -ErrorAction SilentlyContinue
New-Item -ItemType Directory -Force $AppDir | Out-Null
New-Item -ItemType Directory -Force $DataDir | Out-Null
python -m zipfile -e $Vpk $AppDir
if ($LASTEXITCODE -ne 0) { Write-Host "vpk unzip failed"; exit 3 }
New-Item -ItemType File -Force (Join-Path $DataDir "autotest") | Out-Null
if ($Weapon -ge 0) { New-Item -ItemType File -Force (Join-Path $DataDir "weapon_$Weapon") | Out-Null }
if ($Roam) { New-Item -ItemType File -Force (Join-Path $DataDir "roamtest") | Out-Null }
Write-Host "installed to $AppDir :"
Get-ChildItem $AppDir -Recurse | ForEach-Object { Write-Host "  $($_.FullName.Substring($AppDir.Length)) $($_.Length)" }

# make sure Vita3K config boots unattended (same tweaks as vita-testbed)
$Cfg = Join-Path $EmuDir "config.yml"
if (Test-Path $Cfg) {
  if (-not (Test-Path "$Cfg.bak-wsur")) { Copy-Item $Cfg "$Cfg.bak-wsur" }
  $t = Get-Content $Cfg -Raw
  $t = $t -replace '(?m)^initial-setup:.*', 'initial-setup: true'
  $t = $t -replace '(?m)^show-welcome:.*', 'show-welcome: false'
  $t = $t -replace '(?m)^check-for-updates-mode:.*', 'check-for-updates-mode: 0'
  $t = $t -replace '(?m)^discord-rich-presence:.*', 'discord-rich-presence: false'
  $t = $t -replace '(?m)^v-sync:.*', 'v-sync: false'
  $t = $t -replace '(?m)^disable-surface-sync:.*', 'disable-surface-sync: true'
  $t = $t -replace '(?m)^audio-volume:.*', 'audio-volume: 10'
  Set-Content -Path $Cfg -Value $t -NoNewline
}

$Log = Join-Path $EmuDir "vita3k.log"
Set-Content -Path $Log -Value "" -NoNewline
$StdOut = Join-Path $Results "vita3k_stdout.txt"
$StdErr = Join-Path $Results "vita3k_stderr.txt"
Write-Host "Launching Vita3K (SDL frontend, title $TitleId) ..."
$proc = Start-Process -FilePath $Emu -ArgumentList "--frontend","sdl","-r",$TitleId `
  -WorkingDirectory $EmuDir -RedirectStandardOutput $StdOut -RedirectStandardError $StdErr -PassThru

$deadline = (Get-Date).AddSeconds($TimeoutSec)
$done = $false
while ((Get-Date) -lt $deadline) {
  Start-Sleep -Seconds 2
  if (Test-Path $Log) {
    $c = Get-Content $Log -Raw -ErrorAction SilentlyContinue
    if ($c -match '\[WSURV\] DONE') { $done = $true; break }
    if ($c -match '\[WSURV\] exit clean') { $done = $true; break }
    if ($c -match 'setup failed|gfx_init failed|vita2d_init failed') { Write-Host "FAILURE MARKER in log"; break }
  }
  if ($proc.HasExited) { Write-Host "Vita3K process exited (code $($proc.ExitCode))"; break }
}
Start-Sleep -Seconds 2
Stop-Process -Id $proc.Id -Force -ErrorAction SilentlyContinue

# collect app output (ux0/data/WSURV -> results) + emulator log
if (Test-Path $DataDir) { Copy-Item "$DataDir\*" $Results -Force -ErrorAction SilentlyContinue }
Copy-Item $Log (Join-Path $Results "vita3k.log") -Force -ErrorAction SilentlyContinue
$ppm = Join-Path $Results "shot.ppm"
if (Test-Path $ppm) { python (Join-Path $Root "tools\ppm2png.py") $ppm (Join-Path $Results "shot.png") }

Write-Host "`n===== app log (ux0:data/WSURV/log.txt) ====="
$appLog = Join-Path $Results "log.txt"
if (Test-Path $appLog) { Get-Content $appLog } else { Write-Host "(no app log - app may not have reached data dir)" }
Write-Host "`n===== [WSURV] lines from vita3k.log ====="
if (Test-Path $Log) { Select-String -Path $Log -Pattern '\[WSURV\]' | ForEach-Object { $_.Line } }
Write-Host "`nResults dir: $Results"
Get-ChildItem $Results | Select-Object Name, Length | Format-Table -AutoSize | Out-String | Write-Host

if ($done) { Write-Host "AUTOTEST DONE OK"; exit 0 } else { Write-Host "AUTOTEST INCOMPLETE (see logs above)"; exit 1 }
