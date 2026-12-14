# Getting a playtest build: build it from your own disc

> **Why there is no download.** The Deadlocked port is built by translating the game's own code into code that runs
> natively on your PC. Parts of that translation are made from the code on your disc (the code that has not been
> decompiled yet, and the level programs). That output is derived from the game, so it is only ever made on your own
> PC, from your own disc, and never uploaded.

## The one-click way

1. Download this hub (**Code > Download ZIP**, or `git clone`) and unzip it anywhere.
2. Double-click **`Build-From-Disc.cmd`**.
3. Pick your *Ratchet: Deadlocked* NTSC-U disc image when it asks: the `.iso`, or the `.zip` / `.7z` / `.rar` it came in (the installer takes the `.iso` out for you).
4. Answer **Y** when it offers to install something that is missing (Git, Python, Visual Studio Build Tools, LLVM).
   Windows asks for administrator permission for Build Tools and LLVM.
5. Wait (see [Time](#time)). At the end there is a **Play Deadlocked** shortcut on your Desktop and in the build folder.

The build goes to `C:\openrac-deadlocked` unless you choose another folder:
`Build-From-Disc.cmd -Dest D:\openrac-deadlocked`. Running it again is safe: steps that are done are skipped, and the
build only redoes what changed.

What the script does, in order (`scripts\build-from-disc.ps1`; every step is a plain command you can also run by hand,
see [By hand](#by-hand)):

| Step | What | Where it goes |
|---|---|---|
| 0 | Finds Git, Python 3.11+, Visual Studio's C++ tools and Clang; offers to install any that are missing with WinGet; checks disk space | |
| 1 | Clones the port's source at the exact tested commit (`$PinnedCommit`), then the decompilations at their pins | `<Dest>\OpenRAC` |
| 2a | Unpacks your disc and checks it is the NTSC-U release (refuses any other disc) | `<Dest>\data` |
| 2b | Exports the 47 levels into the port's format | `<Dest>\OpenRAC\assets\port\rac4\ntsc` |
| 2c | Places your disc's unpacked game program and dumps 14 level programs, which the code translation reads | `<Dest>\OpenRAC\games\rac4\decomp\baserom` |
| 3 | Builds the game with OpenRAC's `tools\build_port.py` (first configure downloads the port's libraries) | `<Dest>\OpenRAC\port\build\release` |
| 4 | Writes `paths.json`, copies `play.ps1` and makes the Play shortcut | `<Dest>` and the Desktop |

Options: `-Iso <file>` (skip the file picker), `-Dest <folder>`, `-Yes` (install without asking), `-NoInstall` (never
install, just say what is missing), `-LowPriority` (BelowNormal priority so the PC stays responsive), `-Jobs N`
(compiles at once), `-HostgenJobs N` (code-translation workers; default one per 3 GB of RAM), `-NoBuild` (stop before
step 3), `-Update` (move to a new `$PinnedCommit`), `-Clean` (rebuild everything), `-CheckOnly`, `-NoDesktopShortcut`.

## What you need

| Need | Notes |
|---|---|
| Windows 10/11 64-bit | Linux and macOS are not tested for Deadlocked. |
| Your **Ratchet: Deadlocked NTSC-U** disc image | `.iso`, serial `SCUS_974.65`. Step 2 checks its files' SHA-1 and refuses anything else. |
| Git | the script offers `winget install Git.Git` |
| Python 3.11+ | the script offers `winget install Python.Python.3.12 --scope user` (no admin) |
| Visual Studio 2022 **Build Tools**, workload "Desktop development with C++" | installed by the build step through WinGet if missing (admin prompt). Its own CMake and Ninja are used. |
| LLVM / Clang | installed by the build step through WinGet (`LLVM.LLVM`) if missing (admin prompt) |
| Internet | the first configure downloads the port's libraries |
| Disk | **about 25 GB free** to be safe; the finished folder measured **15.9 GB** (see below) |
| RAM | 16 GB is comfortable. The code translation step needs several GB. |

`scripts\check-prereqs.ps1` (or `build-from-disc.ps1 -CheckOnly`) shows what is missing without changing anything.

## Time

**Measured end to end on 2026-12-13** with the script, in a fresh folder, on the team's main PC (Ryzen 7 7700, 32 GB, build
folder on a secondary drive), deliberately throttled because other work was running: BelowNormal priority, 8 of 16 threads,
4 code-translation workers. An unthrottled PC should be faster.

| Step | Time | Notes |
|---|---|---|
| 0. Prerequisites check | a few seconds | Git, Python 3.12, Build Tools 2022 and LLVM were already installed here; installing them adds roughly 10 to 30 minutes and about 10 GB on C: (not measured) |
| 1. Source (partial clone + decompilations) | **67 s** | 0.7 GB at this point |
| 2a. Unpack and check the disc | **34 s** | |
| 2b. Export the 47 levels | **315 s** (5.3 min) | |
| 2c. Game program + 14 level dumps | **5 s** | |
| 3. Build: first configure (downloads the libraries) | **366 s** (6.1 min) | 313 s configure + 53 s generate |
| 3. Build: compile, code translation, link | **1,516 s** (25.3 min) | 7,007 build steps, including the single-threaded code translation (hostgen) |
| **Total** | **about 38 minutes** | sum of the steps; the run was split in parts (see below) |

Disk: the finished folder is **15.9 GB**: `OpenRAC` 7.6 GB (source, decompilations, exported levels, the build) and
`data` 8.2 GB, of which 4.06 GB is `disc.iso`. When your disc image is on the **same drive** as the build folder,
`disc.iso` is a hard link and takes no extra space (about 12 GB real); on another drive it is a full copy. Keep **25 GB**
free to be safe.

The game it built started hidden and muted for a 1,800-frame check: it loaded level 0, drew it natively at 55 frames a
second and logged no errors.

How the measured run went, honestly: it was split into parts because the team's rule allows one code translation at a
time on that PC (another one was running), and it found two problems that are now fixed in the script: a WinLibs CMake on
`PATH` failed the library downloads (see Troubleshooting), and `build_port.py --disc` stopped in code translation at the
pinned commit, so the script now prepares the game program and level dumps (step 2c) and builds without `--disc`, the way
the team builds. The step times above are from the successful parts; a later re-run of the script skips the finished
steps (6 s for steps 1 and 2) and only redoes what changed.

## By hand

Open **PowerShell** (not as administrator) and replace the paths:

```powershell
# 1. Get the source, at the exact commit this hub was tested with
git clone --filter=blob:none --branch rac4-bootcamp-wip https://github.com/hdglifezach/OpenRAC.git C:\openrac-deadlocked\OpenRAC
cd C:\openrac-deadlocked\OpenRAC
git checkout <PinnedCommit from scripts\build-from-disc.ps1>
python tools\sources.py init            # fetches the decompilation submodules at their pins

# 2a. Unpack your disc's files and check the disc (writes into the data folder)
python tools\extractor.py "D:\Ratchet Deadlocked.iso" --game rac4 --extract --validate --proj-path C:\openrac-deadlocked\data

# 2b. Read the 47 levels from your disc into the port's format
python extractor\extract.py port "D:\Ratchet Deadlocked.iso" assets\port\rac4\ntsc --replace

# 2c. The game program and level programs the code translation reads (hostgen.json "asm" "retail")
mkdir games\rac4\decomp\baserom
copy C:\openrac-deadlocked\data\iso_data\rac4\SCUS_974.65 games\rac4\decomp\baserom\SCUS_974.65.elf
python port\tools\hostgen\levels_dump.py C:\openrac-deadlocked\OpenRAC\games\rac4\decomp --iso "D:\Ratchet Deadlocked.iso" --level 0 --level 1 --level 2 --level 4 --level 5 --level 6 --level 7 --level 8 --level 10 --level 11 --level 13 --level 14 --level 15 --level 41

# 3. Build the game (put Visual Studio's CMake first on PATH if you have another CMake, see Troubleshooting)
python tools\build_port.py rac4-ntsc

# 4. Play
port\build\release\openrac-rac4-ntsc.exe --data C:\openrac-deadlocked\data --window --levels assets\port\rac4\ntsc
```

Notes:

- Everything above stays on your PC. **Never upload** the `data`, `assets`, `baserom`, `port\build` folders, the `.exe`,
  or your disc image anywhere. The `.gitignore` of this hub blocks them, but be careful with other places too.
- Your memory card (saves) is kept in `<Dest>\cards` when you start the game with the shortcut or `play.ps1`, so test
  saves do not mix with anything else.
- To update: get the new hub (its `$PinnedCommit` changed), run `Build-From-Disc.cmd -Update`.

## Troubleshooting

- **`SSL peer certificate or SSH remote key was not OK` / `status_code: 60` while configuring.** A CMake from MSYS2,
  MinGW or WinLibs was used; its download library does not trust Windows' certificates. The script puts Visual Studio's
  CMake first and starts an unfinished build folder over when another CMake set it up. By hand: put
  `...\Microsoft Visual Studio\2022\BuildTools\Common7\IDE\CommonExtensions\Microsoft\CMake\CMake\bin` first on `PATH` and
  delete `port\build\release`.
- **`assembly signature for func_0043FC30: expected an assembly-only function`.** That is `build_port.py --disc`
  (hostgen reading the disc image directly). It is not the way the team builds and it stops at the pinned commit; the
  script uses step 2c instead (`-RetailImage` switches the experimental way back on).
- **"Your disc image was not accepted".** Only the NTSC-U release (SCUS-97465), dumped whole as `.iso`, works.
- **The Microsoft Store opens when Python should run.** That is Windows' `python.exe` stub; the script skips it and
  looks for a real Python. Install one with the script's offer, or from python.org.

## What is still missing for a true "download, point at your ISO, play"

1. **No installer carries a build**, and none ever will: part of the program is translated from your disc, so it
   must be produced on your machine.
2. **The toolchain is not bundled.** The script installs it with WinGet, which needs Windows 10 1809+ with App Installer,
   administrator approval for Build Tools and LLVM, and about 10 GB on C:.
3. **Not yet verified by outsiders**: a clean Windows machine (no Visual Studio yet), non-NVIDIA GPUs.
4. **The OpenRAC launcher's Deadlocked page** can do the same from a checkout, but its installed copy does not carry
   Deadlocked's tools yet (upstream draft: OpenRAC pull request #1243), and our fork is ahead of upstream.
