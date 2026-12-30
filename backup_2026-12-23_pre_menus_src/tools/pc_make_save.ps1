param([string]$OutDir = "C:\Users\LocalUser\Documents\vid\WarhammerSurvivorsVita\results\pc_save")
$ErrorActionPreference = "Continue"
New-Item -ItemType Directory -Force $OutDir | Out-Null
Add-Type -AssemblyName System.Drawing
Add-Type -AssemblyName System.Windows.Forms
Add-Type @"
using System;
using System.Runtime.InteropServices;
public static class WPCM {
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
[WPCM]::SetProcessDPIAware() | Out-Null
Get-Process WarhammerSurvivors -ErrorAction SilentlyContinue | Stop-Process -Force -ErrorAction SilentlyContinue
Start-Sleep -Seconds 1
$p = Start-Process -FilePath "C:\Users\LocalUser\Downloads\Warhammer.Survivors.v2.1.6\WarhammerSurvivors.exe" -WorkingDirectory "C:\Users\LocalUser\Downloads\Warhammer.Survivors.v2.1.6" -PassThru
Write-Host "pc pid=$($p.Id)"
Start-Sleep -Seconds 12
$p.Refresh()
$h = $p.MainWindowHandle
function Get-Rect { $r = New-Object WPCM+RECT; [WPCM]::GetWindowRect($h, [ref]$r) | Out-Null; return $r }
function Click-Frac($fx, $fy) {
  $r = Get-Rect
  $cx = [int]($r.L + $fx * ($r.R - $r.L)); $cy = [int]($r.T + $fy * ($r.B - $r.T))
  [WPCM]::SetCursorPos($cx, $cy) | Out-Null
  Start-Sleep -Milliseconds 150
  [WPCM]::mouse_event(0x0002, 0, 0, 0, [IntPtr]::Zero)
  Start-Sleep -Milliseconds 100
  [WPCM]::mouse_event(0x0004, 0, 0, 0, [IntPtr]::Zero)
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
[WPCM]::ShowWindow($h, 9) | Out-Null
[WPCM]::SetWindowPos($h, [IntPtr](-1), 0, 0, 3440, 1440, 0x0010) | Out-Null
[WPCM]::SetForegroundWindow($h) | Out-Null
Start-Sleep -Milliseconds 500
Click-Frac 0.5 0.62; Start-Sleep -Seconds 3
Click-Frac 0.5 0.5; Start-Sleep -Seconds 3
Click-Frac 0.27 0.905; Start-Sleep -Seconds 3
Click-Frac 0.255 0.19; Start-Sleep -Seconds 3
Click-Frac 0.767 0.905; Start-Sleep -Seconds 3
Click-Frac 0.767 0.905; Start-Sleep -Seconds 9
Shot "run_start.png"
[System.Windows.Forms.SendKeys]::SendWait("{ESC}")
Start-Sleep -Seconds 2
Shot "pause_menu.png"
# click Quit (third button, right column)
Click-Frac 0.78 0.625; Start-Sleep -Seconds 3
Shot "after_quit_click.png"
# clean exit so the game flushes its save
$p.CloseMainWindow() | Out-Null
Start-Sleep -Seconds 6
if (-not $p.HasExited) { Write-Host "still running, waiting more"; Start-Sleep -Seconds 6 }
if (-not $p.HasExited) { Write-Host "force stopping"; Stop-Process -Id $p.Id -Force -ErrorAction SilentlyContinue }
Write-Host "done"
