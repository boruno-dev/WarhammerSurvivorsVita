# Capture the PC Warhammer Survivors window (reference UI screenshots).
# Usage: capture_pc.ps1 -OutPng <path> [-Key "{ENTER}"] [-ClickX 0.5] [-ClickY 0.5] [-WaitSec 3] [-Kill]
param(
  [string]$OutPng,
  [string]$Key = "",
  [double]$ClickX = -1,
  [double]$ClickY = -1,
  [int]$WaitSec = 2,
  [switch]$Kill
)
$ErrorActionPreference = "Continue"
Add-Type -AssemblyName System.Drawing
Add-Type -AssemblyName System.Windows.Forms
Add-Type @"
using System;
using System.Runtime.InteropServices;
public static class WCapPC {
  [StructLayout(LayoutKind.Sequential)] public struct RECT { public int L, T, R, B; }
  [DllImport("user32.dll")] public static extern bool GetWindowRect(IntPtr h, out RECT r);
  [DllImport("user32.dll")] public static extern bool SetForegroundWindow(IntPtr h);
  [DllImport("user32.dll")] public static extern bool ShowWindow(IntPtr h, int cmd);
  [DllImport("user32.dll")] public static extern bool SetWindowPos(IntPtr h, IntPtr after, int x, int y, int cx, int cy, uint flags);
  [DllImport("user32.dll")] public static extern bool SetProcessDPIAware();
  [DllImport("user32.dll")] public static extern bool SetCursorPos(int x, int y);
  [DllImport("user32.dll")] public static extern void mouse_event(uint flags, int dx, int dy, uint data, IntPtr extra);
}
"@
[WCapPC]::SetProcessDPIAware() | Out-Null
$p = Get-Process WarhammerSurvivors -ErrorAction SilentlyContinue | Where-Object { $_.MainWindowHandle -ne 0 } | Select-Object -First 1
if (-not $p) { Write-Host "WarhammerSurvivors process/window not found"; exit 2 }
$p.Refresh()
$h = $p.MainWindowHandle
[WCapPC]::ShowWindow($h, 9) | Out-Null
[WCapPC]::SetWindowPos($h, [IntPtr](-1), 0, 0, 0, 0, 0x0003) | Out-Null
[WCapPC]::SetForegroundWindow($h) | Out-Null
Start-Sleep -Milliseconds 500
$r = New-Object WCapPC+RECT
[WCapPC]::GetWindowRect($h, [ref]$r) | Out-Null
$w = $r.R - $r.L; $ht = $r.B - $r.T
Write-Host "window $($p.MainWindowTitle) rect $($r.L),$($r.T) ${w}x${ht}"
if ($Key) {
  Write-Host "sending keys: $Key"
  [System.Windows.Forms.SendKeys]::SendWait($Key)
}
if ($ClickX -ge 0 -and $ClickY -ge 0) {
  $cx = [int]($r.L + $ClickX * $w); $cy = [int]($r.T + $ClickY * $ht)
  Write-Host "clicking $cx,$cy"
  [WCapPC]::SetCursorPos($cx, $cy) | Out-Null
  Start-Sleep -Milliseconds 200
  [WCapPC]::mouse_event(0x0002, 0, 0, 0, [IntPtr]::Zero)
  Start-Sleep -Milliseconds 120
  [WCapPC]::mouse_event(0x0004, 0, 0, 0, [IntPtr]::Zero)
}
Start-Sleep -Seconds $WaitSec
# re-read rect (window may have resized/maximized on start)
[WCapPC]::GetWindowRect($h, [ref]$r) | Out-Null
$w = $r.R - $r.L; $ht = $r.B - $r.T
$bmp = New-Object System.Drawing.Bitmap $w, $ht
$g = [System.Drawing.Graphics]::FromImage($bmp)
$g.CopyFromScreen($r.L, $r.T, 0, 0, $bmp.Size)
New-Item -ItemType Directory -Force (Split-Path -Parent $OutPng) | Out-Null
$bmp.Save($OutPng, [System.Drawing.Imaging.ImageFormat]::Png)
$g.Dispose(); $bmp.Dispose()
Write-Host "saved $OutPng ${w}x${ht}"
if ($Kill) { Stop-Process -Id $p.Id -Force; Write-Host "killed pid $($p.Id)" }
