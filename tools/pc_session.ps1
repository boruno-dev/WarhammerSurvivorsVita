# Scripted PC-game session: Quit -> START -> char select Next -> gameplay with
# movement taps, periodic captures. Then (separate calls) pause capture + kill.
param([string]$OutDir = "C:\Users\LocalUser\Documents\vid\WarhammerSurvivorsVita\results\pc_seq")
$ErrorActionPreference = "Continue"
New-Item -ItemType Directory -Force $OutDir | Out-Null
Add-Type -AssemblyName System.Drawing
Add-Type -AssemblyName System.Windows.Forms
Add-Type @"
using System;
using System.Runtime.InteropServices;
public static class WPC {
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
[WPC]::SetProcessDPIAware() | Out-Null
$p = Get-Process WarhammerSurvivors -ErrorAction SilentlyContinue | Where-Object { $_.MainWindowHandle -ne 0 } | Select-Object -First 1
if (-not $p) { Write-Host "game not running"; exit 2 }
$h = $p.MainWindowHandle
function Focus-Game {
  [WPC]::ShowWindow($h, 9) | Out-Null
  [WPC]::SetWindowPos($h, [IntPtr](-1), 0, 0, 0, 0, 0x0003) | Out-Null
  [WPC]::SetForegroundWindow($h) | Out-Null
  Start-Sleep -Milliseconds 400
}
function Get-Rect {
  $r = New-Object WPC+RECT
  [WPC]::GetWindowRect($h, [ref]$r) | Out-Null
  return $r
}
function Click-Frac($fx, $fy) {
  $r = Get-Rect
  $cx = [int]($r.L + $fx * ($r.R - $r.L)); $cy = [int]($r.T + $fy * ($r.B - $r.T))
  [WPC]::SetCursorPos($cx, $cy) | Out-Null
  Start-Sleep -Milliseconds 150
  [WPC]::mouse_event(0x0002, 0, 0, 0, [IntPtr]::Zero)
  Start-Sleep -Milliseconds 100
  [WPC]::mouse_event(0x0004, 0, 0, 0, [IntPtr]::Zero)
}
function Key($k) { [System.Windows.Forms.SendKeys]::SendWait($k) }
function Shot($name) {
  $r = Get-Rect
  $w = $r.R - $r.L; $ht = $r.B - $r.T
  $bmp = New-Object System.Drawing.Bitmap $w, $ht
  $g = [System.Drawing.Graphics]::FromImage($bmp)
  $g.CopyFromScreen($r.L, $r.T, 0, 0, $bmp.Size)
  $f = Join-Path $OutDir $name
  $bmp.Save($f, [System.Drawing.Imaging.ImageFormat]::Png)
  $g.Dispose(); $bmp.Dispose()
  Write-Host "shot $f"
}
Focus-Game
Click-Frac 0.5 0.68; Start-Sleep -Seconds 3; Shot "seq_01_after_quit.png"
Click-Frac 0.27 0.905; Start-Sleep -Seconds 3; Shot "seq_02_menu.png"
Click-Frac 0.255 0.19; Start-Sleep -Seconds 3; Shot "seq_03_charsel.png"
Click-Frac 0.767 0.905; Start-Sleep -Seconds 9; Shot "seq_04_gameplay.png"
$moves = @("d","d","s","a","a","w","d","s","s","a","w","w","d","d","s","a","w","d","s","a")
for ($i = 0; $i -lt $moves.Count; $i++) {
  Focus-Game
  Key $moves[$i]
  Start-Sleep -Milliseconds 900
  if ($i % 4 -eq 3) { Shot ("seq_move_{0:D2}.png" -f $i) }
}
Shot "seq_final.png"
Write-Host "session done (game left running)"
