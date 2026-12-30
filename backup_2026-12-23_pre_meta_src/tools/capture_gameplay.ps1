# Launch in autotest_long mode (scripted gameplay, 3600 frames) and capture
# the Vita3K window mid-game. Assumes the .vpk is already installed in ux0
# (run tools\run_vita3k.ps1 once after building).
param(
  [string]$TitleId = "WSUR00001",
  [string]$OutPng = "",
  [int]$WaitSec = 14
)
$ErrorActionPreference = "Continue"
$Root = Split-Path -Parent $PSScriptRoot
if (-not $OutPng) { $OutPng = Join-Path $Root "results\window_gameplay.png" }
New-Item -ItemType Directory -Force (Split-Path -Parent $OutPng) | Out-Null
$candidates = @(
  "C:\Users\LocalUser\OpenbonkVita\tools\Vita3K\Vita3K.exe",
  "C:\Users\LocalUser\Documents\VitaRecomp\tools\Vita3K\Vita3K.exe"
)
$Emu = $candidates | Where-Object { Test-Path $_ } | Select-Object -First 1
if (-not $Emu) { Write-Host "Vita3K.exe not found"; exit 2 }
$EmuDir = Split-Path -Parent $Emu
$Ux0 = Join-Path $env:APPDATA "Vita3K\Vita3K\ux0"
# Only stop a previous instance of OUR title (other Vita3K windows may be in use)
Get-Process Vita3K -ErrorAction SilentlyContinue | Where-Object { $_.MainWindowTitle -like "*$TitleId*" } | Stop-Process -Force -ErrorAction SilentlyContinue
Start-Sleep -Seconds 1
$dataDir = Join-Path $Ux0 "data\WSURV"
New-Item -ItemType Directory -Force $dataDir | Out-Null
Remove-Item (Join-Path $dataDir "autotest") -Force -ErrorAction SilentlyContinue
New-Item -ItemType File -Force (Join-Path $dataDir "autotest_long") | Out-Null

Add-Type -AssemblyName System.Drawing
Add-Type @"
using System;
using System.Runtime.InteropServices;
public static class WCap2 {
  [StructLayout(LayoutKind.Sequential)] public struct RECT { public int L, T, R, B; }
  [DllImport("user32.dll")] public static extern bool GetWindowRect(IntPtr h, out RECT r);
  [DllImport("user32.dll")] public static extern bool SetForegroundWindow(IntPtr h);
  [DllImport("user32.dll")] public static extern bool ShowWindow(IntPtr h, int cmd);
  [DllImport("user32.dll")] public static extern bool SetWindowPos(IntPtr h, IntPtr after, int x, int y, int cx, int cy, uint flags);
  [DllImport("user32.dll")] public static extern bool SetProcessDPIAware();
}
"@
[WCap2]::SetProcessDPIAware() | Out-Null
$proc = Start-Process -FilePath $Emu -ArgumentList "--frontend","sdl","-r",$TitleId -WorkingDirectory $EmuDir -PassThru
Write-Host "Launched pid=$($proc.Id), waiting ${WaitSec}s of gameplay..."
Start-Sleep -Seconds $WaitSec
$ok = $false
for ($try = 0; $try -lt 10 -and -not $ok; $try++) {
  $p = Get-Process -Id $proc.Id -ErrorAction SilentlyContinue
  if (-not $p) { Start-Sleep -Seconds 1; continue }
  $p.Refresh()
  if ($p.MainWindowHandle -eq 0) { Start-Sleep -Seconds 1; continue }
  [WCap2]::ShowWindow($p.MainWindowHandle, 9) | Out-Null
  [WCap2]::SetWindowPos($p.MainWindowHandle, [IntPtr](-1), 0, 0, 0, 0, 0x0003) | Out-Null
  [WCap2]::SetForegroundWindow($p.MainWindowHandle) | Out-Null
  Start-Sleep -Milliseconds 600
  $r = New-Object WCap2+RECT
  [WCap2]::GetWindowRect($p.MainWindowHandle, [ref]$r) | Out-Null
  $w = $r.R - $r.L; $h = $r.B - $r.T
  if ($w -le 0 -or $h -le 0) { Start-Sleep -Seconds 1; continue }
  $bmp = New-Object System.Drawing.Bitmap $w, $h
  $g = [System.Drawing.Graphics]::FromImage($bmp)
  $g.CopyFromScreen($r.L, $r.T, 0, 0, $bmp.Size)
  $bmp.Save($OutPng, [System.Drawing.Imaging.ImageFormat]::Png)
  $g.Dispose(); $bmp.Dispose()
  Write-Host "saved $OutPng (${w}x${h})"
  $ok = $true
}
Stop-Process -Id $proc.Id -Force -ErrorAction SilentlyContinue
Remove-Item (Join-Path $dataDir "autotest_long") -Force -ErrorAction SilentlyContinue
if ($ok) { exit 0 } else { Write-Host "FAILED to capture window"; exit 1 }
