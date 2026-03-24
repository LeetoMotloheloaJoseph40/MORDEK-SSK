# MORDEK — Usage Guide

## Prerequisites

- Windows 8.1 or higher
- MinGW (g++) installed and in PATH
- Run as Administrator for full feature access

## Build

```bat
cd scripts
build.bat
```

Produces `MORDEK.exe` in the project root.

## Run

```bat
scripts\run.bat
```

Or directly: `MORDEK.exe`

> Place your soundtrack at `assets/startup.mp3` for background music on launch.

## Run Tests

```bat
cd tests
test_runner.bat
```

---

## Feature Reference

### Security Scanner

| Option | What It Does | Output File |
|--------|-------------|-------------|
| 1 — Scan Processes | All running processes | `logs/processes_TIMESTAMP.txt` |
| 2 — Startup Programs | Programs set to run at boot | `logs/startup_TIMESTAMP.txt` |
| 3 — Network Connections | Active connections | `logs/network_TIMESTAMP.txt` |
| 4 — Open Ports | All listening/established ports | `logs/ports_TIMESTAMP.txt` |
| 5 — Firewall Status | All firewall profile states | `logs/firewall_TIMESTAMP.txt` |
| 6 — User Accounts | Local Windows accounts | `logs/users_TIMESTAMP.txt` |
| 7 — Scheduled Tasks | All scheduled task entries | `logs/tasks_TIMESTAMP.txt` |
| 8 — Full Scan | Runs all of the above | All logs/ files |

### PC Optimizer

| Option | Run Command Equivalent | Action |
|--------|----------------------|--------|
| 1 — Clear Temp | `%TEMP%` | Deletes temp folder contents |
| 2 — Clear Prefetch | `C:\Windows\Prefetch` | Clears prefetch cache |
| 3 — Flush DNS | `ipconfig /flushdns` | Resets DNS resolver cache |
| 4 — Disk Cleanup | `cleanmgr` | Launches Windows Disk Cleanup |
| 5 — Recent Files | `%APPDATA%\Recent` | Clears recent files list |
| 6 — Clipboard | PowerShell | Wipes clipboard contents |
| 7 — Memory Status | Windows API | Shows total/free/used RAM live |
| 8 — Full Optimization | All of the above | Complete cleanup pass |

### System Analysis

| Option | Data Source | Output |
|--------|------------|--------|
| 1 — Windows Version | systeminfo | `logs/winver_TIMESTAMP.txt` |
| 2 — CPU Info | wmic cpu | `logs/cpu_TIMESTAMP.txt` |
| 3 — RAM Status | GlobalMemoryStatusEx | Terminal display |
| 4 — Disk Info | wmic logicaldisk | `logs/disk_TIMESTAMP.txt` |
| 5 — Battery Report | powercfg | `battery_report.html` |
| 6 — Installed Software | Registry (PowerShell) | `logs/software_TIMESTAMP.txt` |
| 7 — Full Analysis | All of the above | All logs/ files |

---

## Console Color Reference

| Code | Color | Used For |
|------|-------|---------|
| 14 | Yellow | Headers, menus |
| 11 | Cyan | Section titles |
| 10 | Green | Success, output paths |
| 12 | Red | Errors, exit message |
| 13 | Magenta | Full scan / optimization |
| 8 | Dark Gray | Back/secondary options |
| 7 | White | Default text |
