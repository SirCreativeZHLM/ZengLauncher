# Upgrading to ZengLauncher 3.0

This guide is for anyone on ZengLauncher 2.3.1-zeng.1 moving to 3.0.0.

2.3.1-zeng.1 cannot update itself, so this one upgrade is done by hand. 3.0 has a built-in updater: after this, new versions arrive inside the launcher.

Your instances, worlds, accounts and settings stay where they are. 3.0 uses the same app name, app ID and data folder as 2.3.1-zeng.1.

Download 3.0 from [zengbot.com/mc](https://zengbot.com/mc/) or [GitHub Releases](https://github.com/SirCreativeZHLM/ZengLauncher/releases/latest).

## Before you start (optional)

Close ZengLauncher. If you want a backup, copy your data folder somewhere safe first:

- Windows: `%APPDATA%\ZengLauncher` (portable: the `ZengLauncher` folder itself)
- Linux: `~/.local/share/ZengLauncher`
- macOS: `~/Library/Application Support/ZengLauncher`

## Windows

Run the installer for your build and follow the steps. It installs over the old version in `%LOCALAPPDATA%\Programs\ZengLauncher`.

- Most PCs: `ZengLauncher-Windows-MSVC-Setup-3.0.0.exe`
- Windows on ARM: `ZengLauncher-Windows-MSVC-arm64-Setup-3.0.0.exe`
- MinGW build: `ZengLauncher-Windows-MinGW-w64-Setup-3.0.0.exe`

Portable zip: extract the new `-Portable` zip over your old folder and let it replace the files. Your data inside that folder is kept.

## Linux

Replace the old file with the new one:

- AppImage: `ZengLauncher-Linux-x86_64.AppImage` (or `ZengLauncher-Linux-aarch64.AppImage`). Make it executable: `chmod +x ZengLauncher-Linux-*.AppImage`.
- Portable: extract `ZengLauncher-Linux-Qt6-Portable-3.0.0.tar.gz` over your old folder.

## macOS

Mac builds of 3.0 follow shortly after Windows and Linux. When they are out, open the `.dmg` and drag ZengLauncher into Applications, replacing the old copy.

## FAQ

**Will I lose my worlds?**
No. Instances, worlds, accounts and settings are kept.

**Do I need to do this again for the next version?**
No. 3.0 checks for updates itself (Windows and Linux now, macOS when Mac builds ship).

**Can I go back to 2.3.1-zeng.1?**
You can reinstall it, but 3.0 moves instance groups to a newer format, so a downgraded launcher may show your instances ungrouped. Restore your backup if that matters to you.
