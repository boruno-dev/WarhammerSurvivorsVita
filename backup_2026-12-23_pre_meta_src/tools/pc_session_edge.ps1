param([string]$OutDir = "C:\Users\LocalUser\Documents\vid\WarhammerSurvivorsVita\results\pc_edge")
$ErrorActionPreference = "Continue"
New-Item -ItemType Directory -Force $OutDir | Out-Null
Add-Type -AssemblyName System.Drawing
Add-Type -AssemblyName System.Windows.Forms
Add-Type @"
using System;
using System.Runtime.InteropServices;
public static class WPCE {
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
[WPCE]::SetProcessDPIAware() | Out-Null
Get-Process WarhammerSurvivors -ErrorAction SilentlyContinue | Stop-Process -Force -ErrorAction SilentlyContinue
Start-Sleep -Seconds 1
$p = Start-Process -FilePath "C:\Users\LocalUser\Downloads\Warhammer.Survivors.v2.1.6\WarhammerSurvivors.exe" -WorkingDirectory "C:\Users\LocalUser\Downloads\Warhammer.Survivors.v2.1.6" -PassThru
Write-Host "pc pid=$($p.Id)"
Start-Sleep -Seconds 12
$p.Refresh()
$h = $p.MainWindowHandle
function Get-Rect { $r = New-Object WPCE+RECT; [WPCE]::GetWindowRect($h, [ref]$r) | Out-Null; return $r }
function Click-Frac($fx, $fy) {
  $r = Get-Rect
  $cx = [int]($r.L + $fx * ($r.R - $r.L)); $cy = [int]($r.T + $fy * ($r.B - $r.T))
  [WPCE]::SetCursorPos($cx, $cy) | Out-Null
  Start-Sleep -Milliseconds 150
  [WPCE]::mouse_event(0x0002, 0, 0, 0, [IntPtr]::Zero)
  Start-Sleep -Milliseconds 100
  [WPCE]::mouse_event(0x0004, 0, 0, 0, [IntPtr]::Zero)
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
[WPCE]::ShowWindow($h, 9) | Out-Null
[WPCE]::SetWindowPos($h, [IntPtr](-1), 0, 0, 3440, 1440, 0x0010) | Out-Null
[WPCE]::SetForegroundWindow($h) | Out-Null
Start-Sleep -Milliseconds 500
Click-Frac 0.5 0.62; Start-Sleep -Seconds 3
Click-Frac 0.5 0.5; Start-Sleep -Seconds 3
Click-Frac 0.27 0.905; Start-Sleep -Seconds 3
Click-Frac 0.255 0.19; Start-Sleep -Seconds 3
Click-Frac 0.767 0.905; Start-Sleep -Seconds 3
Click-Frac 0.767 0.905; Start-Sleep -Seconds 9
Shot "e0_start.png"
# hold RIGHT (D) for ~48s, shot every 4s; Enter dismisses level-ups
[WPCE]::keybd_event([byte]0x44, 0, 0, [UIntPtr]::Zero)
for ($i = 0; $i -lt 12; $i++) {
  Start-Sleep -Seconds 4
  if ($i % 3 -eq 2) { [System.Windows.Forms.SendKeys]::SendWait("{ENTER}") }
  Shot ("e_right_{0:D2}.png" -f $i)
}
[WPCE]::keybd_event([byte]0x44, 0, 2, [UIntPtr]::Zero)
Shot "e1_end.png"
Stop-Process -Id $p.Id -Force -ErrorAction SilentlyContinue
Write-Host "done"
