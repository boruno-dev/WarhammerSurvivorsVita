param([string]$OutDir = "C:\Users\LocalUser\Documents\vid\WarhammerSurvivorsVita\results\pc_menus")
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
$p = Start-Process -FilePath "C:\Users\LocalUser\Downloads\Warhammer.Survivors.v2.1.6\WarhammerSurvivors.exe" -WorkingDirectory "C:\Users\LocalUser\Downloads\Warhammer.Survivors.v2.1.6" -PassThru
try { $p.PriorityClass = "BelowNormal" } catch {}
Write-Host "launched pid=$($p.Id) (background, low priority)"
Start-Sleep -Seconds 10
$h = $p.MainWindowHandle
function Focus-Game {
  [WPCM]::ShowWindow($h, 9) | Out-Null
  [WPCM]::SetWindowPos($h, [IntPtr](-1), 0, 0, 0, 0, 0x0003) | Out-Null
  [WPCM]::SetForegroundWindow($h) | Out-Null
  Start-Sleep -Milliseconds 400
}
function Min-Game { [WPCM]::ShowWindow($h, 6) | Out-Null } # SW_MINIMIZE
function Get-Rect { $r = New-Object WPCM+RECT; [WPCM]::GetWindowRect($h, [ref]$r) | Out-Null; return $r }
function Click-Frac($fx, $fy) {
  Focus-Game
  $r = Get-Rect
  $cx = [int]($r.L + $fx * ($r.R - $r.L)); $cy = [int]($r.T + $fy * ($r.B - $r.T))
  [WPCM]::SetCursorPos($cx, $cy) | Out-Null
  Start-Sleep -Milliseconds 150
  [WPCM]::mouse_event(0x0002, 0, 0, 0, [IntPtr]::Zero)
  Start-Sleep -Milliseconds 100
  [WPCM]::mouse_event(0x0004, 0, 0, 0, [IntPtr]::Zero)
  Min-Game
}
function Key($k) { Focus-Game; [System.Windows.Forms.SendKeys]::SendWait($k); Min-Game }
function Shot($name) {
  Focus-Game
  $r = Get-Rect
  $w = $r.R - $r.L; $ht = $r.B - $r.T
  $bmp = New-Object System.Drawing.Bitmap $w, $ht
  $g = [System.Drawing.Graphics]::FromImage($bmp)
  $g.CopyFromScreen($r.L, $r.T, 0, 0, $bmp.Size)
  $f = Join-Path $OutDir $name
  $bmp.Save($f, [System.Drawing.Imaging.ImageFormat]::Png)
  $g.Dispose(); $bmp.Dispose()
  Write-Host "shot $f"
  Min-Game
}
# splash -> silo
Click-Frac 0.5 0.62; Start-Sleep -Seconds 3
Click-Frac 0.5 0.5; Start-Sleep -Seconds 3
Shot "m01_silo.png"
# silo START -> main menu
Click-Frac 0.27 0.905; Start-Sleep -Seconds 3
Shot "m02_mainmenu.png"
# main menu START (top-left big button, frac from s5 session) -> character select
Click-Frac 0.255 0.19; Start-Sleep -Seconds 3
Shot "m03_charsel.png"
# NEXT -> mission select
Click-Frac 0.767 0.905; Start-Sleep -Seconds 3
Shot "m04_missionselect.png"
# wait a bit in mission select for any preview art anim, second shot
Start-Sleep -Seconds 2
Shot "m05_missionselect2.png"
# START mission -> loading -> gameplay
Click-Frac 0.767 0.905; Start-Sleep -Seconds 6
Shot "m06_loading_or_gameplay.png"
Start-Sleep -Seconds 6
Shot "m07_gameplay.png"
# pause
Key "{ESC}"; Start-Sleep -Seconds 2
Shot "m08_pause.png"
Write-Host "killing game pid=$($p.Id)"
Stop-Process -Id $p.Id -Force -ErrorAction SilentlyContinue
Write-Host "done"
