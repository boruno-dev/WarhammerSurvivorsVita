param([string]$OutDir = "C:\Users\LocalUser\Documents\vid\WarhammerSurvivorsVita\results\pc_seq3")
$ErrorActionPreference = "Continue"
New-Item -ItemType Directory -Force $OutDir | Out-Null
Add-Type -AssemblyName System.Drawing
Add-Type -AssemblyName System.Windows.Forms
Add-Type @"
using System;
using System.Runtime.InteropServices;
public static class WPC3 {
  [StructLayout(LayoutKind.Sequential)] public struct RECT { public int L, T, R, B; }
  [DllImport("user32.dll")] public static extern bool GetWindowRect(IntPtr h, out RECT r);
  [DllImport("user32.dll")] public static extern bool SetForegroundWindow(IntPtr h);
  [DllImport("user32.dll")] public static extern bool ShowWindow(IntPtr h, int cmd);
  [DllImport("user32.dll")] public static extern bool SetWindowPos(IntPtr h, IntPtr after, int x, int y, int cx, int cy, uint flags);
  [DllImport("user32.dll")] public static extern bool SetProcessDPIAware();
  [DllImport("user32.dll")] public static extern bool SetCursorPos(int x, int y);
  [DllImport("user32.dll")] public static extern void mouse_event(uint flags, int dx, int dy, uint data, IntPtr extra);
  [DllImport("user32.dll")] public static extern void keybd_event(byte vk, byte scan, uint flags, UIntPtr extra);
}
"@
[WPC3]::SetProcessDPIAware() | Out-Null
$p = Get-Process WarhammerSurvivors -ErrorAction SilentlyContinue | Where-Object { $_.MainWindowHandle -ne 0 } | Select-Object -First 1
if (-not $p) { Write-Host "game not running"; exit 2 }
$h = $p.MainWindowHandle
function Focus-Game {
  [WPC3]::ShowWindow($h, 9) | Out-Null
  [WPC3]::SetWindowPos($h, [IntPtr](-1), 0, 0, 0, 0, 0x0003) | Out-Null
  [WPC3]::SetForegroundWindow($h) | Out-Null
  Start-Sleep -Milliseconds 400
}
function Get-Rect { $r = New-Object WPC3+RECT; [WPC3]::GetWindowRect($h, [ref]$r) | Out-Null; return $r }
function Click-Frac($fx, $fy) {
  $r = Get-Rect
  $cx = [int]($r.L + $fx * ($r.R - $r.L)); $cy = [int]($r.T + $fy * ($r.B - $r.T))
  [WPC3]::SetCursorPos($cx, $cy) | Out-Null
  Start-Sleep -Milliseconds 150
  [WPC3]::mouse_event(0x0002, 0, 0, 0, [IntPtr]::Zero)
  Start-Sleep -Milliseconds 100
  [WPC3]::mouse_event(0x0004, 0, 0, 0, [IntPtr]::Zero)
}
function Key($k) { [System.Windows.Forms.SendKeys]::SendWait($k) }
function Hold-Key($vk, $ms) {
  [WPC3]::keybd_event([byte]$vk, 0, 0, [UIntPtr]::Zero)
  Start-Sleep -Milliseconds $ms
  [WPC3]::keybd_event([byte]$vk, 0, 2, [UIntPtr]::Zero)
}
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
# currently on Mission Select (from session2 end state was CharSelect after Esc? s2_pause showed CharSelect)
# Robust path: click Next if present, then START if present, else nothing harms.
Click-Frac 0.767 0.905; Start-Sleep -Seconds 3; Shot "s3_01_after_next.png"
Click-Frac 0.767 0.905; Start-Sleep -Seconds 10; Shot "s3_02_gameplay.png"
$cycle = @(0x44,0x53,0x41,0x57,0x44,0x44,0x53,0x41,0x57,0x44,0x53,0x53,0x41,0x57,0x44,0x41,0x57,0x53,0x44)
for ($i = 0; $i -lt $cycle.Count; $i++) {
  Focus-Game
  Hold-Key $cycle[$i] 1000
  Start-Sleep -Milliseconds 250
  if ($i % 2 -eq 1) { Shot ("s3_move_{0:D2}.png" -f $i) }
}
Shot "s3_after_moves.png"
Focus-Game
Key "{ESC}"
Start-Sleep -Seconds 2
Shot "s3_pause.png"
Key "{ESC}"
Start-Sleep -Seconds 2
Shot "s3_resumed.png"
Write-Host "session3 done"
