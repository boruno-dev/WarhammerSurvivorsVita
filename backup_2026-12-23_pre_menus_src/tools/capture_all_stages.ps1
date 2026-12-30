# Capture all 12 stages: forces each via ux0:data/WSURV/stage_<idx> + autotest_long,
# window-captures gameplay at ~8s per stage. Assumes vpk already installed by run_vita3k.ps1.
param([string]$TitleId = "WSUR00001")
$ErrorActionPreference = "Continue"
$Root = Split-Path -Parent $PSScriptRoot
$OutDir = Join-Path $Root "results\all_stages"
New-Item -ItemType Directory -Force $OutDir | Out-Null
$candidates = @(
  "C:\Users\LocalUser\OpenbonkVita\tools\Vita3K\Vita3K.exe",
  "C:\Users\LocalUser\Documents\VitaRecomp\tools\Vita3K\Vita3K.exe"
)
$Emu = $candidates | Where-Object { Test-Path $_ } | Select-Object -First 1
if (-not $Emu) { Write-Host "Vita3K not found"; exit 2 }
$EmuDir = Split-Path -Parent $Emu
$Ux0 = Join-Path $env:APPDATA "Vita3K\Vita3K\ux0"
$DataDir = Join-Path $Ux0 "data\WSURV"
New-Item -ItemType Directory -Force $DataDir | Out-Null

Add-Type -AssemblyName System.Drawing
Add-Type @"
using System;
using System.Runtime.InteropServices;
public static class WVST {
  [StructLayout(LayoutKind.Sequential)] public struct RECT { public int L, T, R, B; }
  [DllImport("user32.dll")] public static extern bool GetWindowRect(IntPtr h, out RECT r);
  [DllImport("user32.dll")] public static extern bool SetForegroundWindow(IntPtr h);
  [DllImport("user32.dll")] public static extern bool ShowWindow(IntPtr h, int cmd);
  [DllImport("user32.dll")] public static extern bool SetWindowPos(IntPtr h, IntPtr after, int x, int y, int cx, int cy, uint flags);
  [DllImport("user32.dll")] public static extern bool SetProcessDPIAware();
}
"@
[WVST]::SetProcessDPIAware() | Out-Null

$stageNames = @("00_bastion","01_gallowdark","02_orkstronghold","03_shipyard","04_deathworld","05_desertwasteland","06_greatparch","07_skrappaspill","08_bloodwind","09_underempire","10_hammerhal","11_gnarlwood")
# silo for hero default: autotest uses hero_sel default (Malum 40K) even on AoS stages;
# stage_force only forces the stage, hero stays Malum (acceptable for ground/roster capture)
for ($si = 0; $si -lt 12; $si++) {
  Get-Process Vita3K -ErrorAction SilentlyContinue | Where-Object { $_.MainWindowTitle -like "*$TitleId*" } | Stop-Process -Force -ErrorAction SilentlyContinue
  Start-Sleep -Seconds 1
  Get-ChildItem $DataDir -Filter "stage_*" -ErrorAction SilentlyContinue | Remove-Item -Force -ErrorAction SilentlyContinue
  New-Item -ItemType File -Force (Join-Path $DataDir ("stage_{0}" -f $si)) | Out-Null
  New-Item -ItemType File -Force (Join-Path $DataDir "autotest_long") | Out-Null
  $proc = Start-Process -FilePath $Emu -ArgumentList "--frontend","sdl","-r",$TitleId -WorkingDirectory $EmuDir -PassThru
  Start-Sleep -Seconds 9
  $proc.Refresh()
  $h = $proc.MainWindowHandle
  if ($h -ne 0) {
    [WVST]::ShowWindow($h, 9) | Out-Null
    [WVST]::SetWindowPos($h, [IntPtr](-1), 0, 0, 0, 0, 0x0003) | Out-Null
    [WVST]::SetForegroundWindow($h) | Out-Null
    Start-Sleep -Milliseconds 400
    $r = New-Object WVST+RECT; [WVST]::GetWindowRect($h, [ref]$r) | Out-Null
    $w = $r.R - $r.L; $ht = $r.B - $r.T
    $bmp = New-Object System.Drawing.Bitmap $w, $ht
    $g = [System.Drawing.Graphics]::FromImage($bmp)
    $g.CopyFromScreen($r.L, $r.T, 0, 0, $bmp.Size)
    $f = Join-Path $OutDir ("stage_{0}.png" -f $stageNames[$si])
    $bmp.Save($f, [System.Drawing.Imaging.ImageFormat]::Png)
    $g.Dispose(); $bmp.Dispose()
    Write-Host "shot stage $si -> $f"
  } else {
    Write-Host "stage ${si}: no window"
  }
  Stop-Process -Id $proc.Id -Force -ErrorAction SilentlyContinue
}
Get-ChildItem $DataDir -Filter "stage_*" -ErrorAction SilentlyContinue | Remove-Item -Force -ErrorAction SilentlyContinue
Remove-Item (Join-Path $DataDir "autotest_long") -Force -ErrorAction SilentlyContinue
Write-Host "all stages done"
