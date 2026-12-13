# Getting a playtest build: build it from your own disc

> **Why there is no download.** The Deadlocked port is built by translating the game's own code into code that runs
> natively on your PC. Parts of that translation are made from the code on your disc (the code that has not been
> decompiled yet, and the level programs). That output is derived from the game, so it is only ever made on your own
> PC, from your own disc, and never uploaded. This is the honest, current flow; a smoother installer may follow.

Status: **early.** The steps below are exactly what the OpenRAC launcher runs for Deadlocked ("Set up from your disc",
"Get the levels ready", "Build the game", "Play"), done by hand or with `scripts\build-from-disc.ps1`. The script is a
draft: the team has built this many times from a clone of the fork, but the one-command wrapper has not been run end to end
by an outside tester yet.

## What you need

| Need | Notes |
|---|---|
| Windows 10/11 64-bit | Linux and macOS are not tested for Deadlocked. |
| Your **Ratchet: Deadlocked NTSC-U** disc image | `.iso`, serial `SCUS_974.65`. The setup step checks its size and SHA-1 and refuses anything else. |
| [Git](https://git-scm.com/download/win) | to fetch the source |
| [Python 3.11+](https://www.python.org/downloads/) | on `PATH` (`python --version`) |
| Visual Studio 2022 **Build Tools**, workload "Desktop development with C++" | `winget install Microsoft.VisualStudio.2022.BuildTools --override "--quiet --add Microsoft.VisualStudio.Workload.VCTools --includeRecommended"`. CMake and Ninja that ship with it are used. |
| LLVM / Clang | `winget install LLVM.LLVM` (or Visual Studio's "C++ Clang tools for Windows") |
| Internet | the first configure downloads the port's libraries (about 6 minutes on a good line) |
| Disk | about 25 GB free (build folder about 5.5 GB, extracted disc files, the 47 levels exported in the port's own format) |
| RAM | 16 GB is comfortable. The code translation step needs several GB. |

Run `scripts\check-prereqs.ps1` to see what is missing.

## Time

Measured by the team (16-thread Windows machines): a **clean build is about 15 minutes** on an unthrottled machine and about
**33 minutes** on a busy one. Most of it is one single-threaded Python step (hostgen, 5 to 6 minutes) plus the first
configure's downloads (about 6 minutes); more cores do not help much. Exporting the levels and unpacking the disc take a few
minutes and a few GB, once. Rebuilding after an update only redoes what changed (a one-file change took under a minute).

## The steps (what the script runs)

Open **PowerShell** (not as administrator) and replace the paths:

```powershell
# 1. Get the source, at the exact commit this hub was tested with
git clone --branch rac4-bootcamp-wip https://github.com/hdglifezach/OpenRAC.git C:\openrac-deadlocked\OpenRAC
cd C:\openrac-deadlocked\OpenRAC
git checkout <PinnedCommit from scripts\build-from-disc.ps1>
python tools\sources.py init            # fetches the decompilation submodules at their pins

# 2. Unpack your disc's files and check the disc (writes into the data folder)
python tools\extractor.py "D:\Ratchet Deadlocked.iso" --game rac4 --extract --validate --proj-path C:\openrac-deadlocked\data

# 3. Read the 47 levels from your disc into the port's format (a few minutes, a few GB, once)
python extractor\extract.py port "D:\Ratchet Deadlocked.iso" assets\port\rac4\ntsc --replace

# 4. Build the game (first time: 15-35 minutes). --disc lets the build translate the code the decompilation does not have yet.
python tools\build_port.py rac4-ntsc --disc "D:\Ratchet Deadlocked.iso"

# 5. Play
port\build\release\openrac-rac4-ntsc.exe --data C:\openrac-deadlocked\data --window --levels assets\port\rac4\ntsc
```

Notes:

- Everything above stays on your PC. **Never upload** the `data`, `assets`, `port\build` or `baserom` folders, the `.exe`,
  or your disc image anywhere. The `.gitignore` of this hub blocks them, but be careful with other places too.
- Your memory card (saves) is kept in the port's default card folder unless you pass `--cards <dir>`; `scripts\play.ps1`
  keeps its own card folder next to the data so test saves do not mix with anything else. Back up the folder you care about.
- To update: `git fetch`, check out the new commit named in a release note here, run `python tools\sources.py init`
  again, then step 4 (and step 3 only if the release note says the levels changed).

## What is missing for a one-click "download, point at your ISO, play"

This is the honest gap list:

1. **No installer carries a build.** OpenRAC's own launcher installer carries a prebuilt game for its finished games, and
   their disc step only unpacks your files. Deadlocked's build also includes code translated from your disc (the part of the
   game not decompiled yet, and the level programs), so under our rules it must be produced on the player's machine and
   can never be put in an installer or a release.
2. **The toolchain is not bundled.** The player installs Git, Python, Visual Studio Build Tools and LLVM. A future installer
   could bundle (or download) a portable Clang, Ninja and CMake, and a portable Python/Git, so only the Windows SDK/MSVC runtime
   remains (those cannot be redistributed freely; the Build Tools installer is the supported way).
3. **The OpenRAC launcher does it, but only from a checkout.** The OpenRAC launcher's Deadlocked page already has the four
   buttons (Set up, Get the levels ready, Build the game, Play) and runs the same commands, but its installed (no-checkout)
   copy does not carry Deadlocked's tools or sources yet. Upstream's draft work is in OpenRAC pull request #1243.
4. **Our fork is ahead of upstream.** The 58/88 work lives on the fork's `rac4-bootcamp-wip` branch, which OpenRAC has not
   merged, so the stock OpenRAC launcher cannot build this version.
5. **Not yet verified by outsiders**: the script, a clean Windows machine, non-NVIDIA GPUs.
