# Ratchet: Deadlocked PC - unofficial recomp playtest hub

> [!IMPORTANT]
> **Unofficial and not part of OpenRAC.** This is a fan-made **recompilation (recomp)** of *Ratchet: Deadlocked*: when you build
> it, the game's original PS2 program from your disc is translated into PC code. It is **not** a decompiled port, and the
> OpenRAC team has nothing to do with it and does not endorse it - please don't report its bugs to them.
>
> It is built with OpenRAC's open-source tools (GPL-3.0) on a fork of their code, so the credit for those tools is theirs; every
> change made here is public at [hdglifezach/OpenRAC](https://github.com/hdglifezach/OpenRAC). Separately, we also work on the
> **decompilation** (turning the game's code back into readable C): our matched functions and how far the decomp is
> (about a quarter of the code) are in [decomp/PROGRESS.md](decomp/PROGRESS.md).

**An unofficial, fan-made PC recomp of *Ratchet: Deadlocked* (PS2, 2005) that needs your own disc. This is where playtesters get set up and report bugs.**

> This is a hub for testing, not a copy of the game or of its source. It holds **no game files, no game code and no builds**.
> You build the game on your own PC, from your own legally owned *Ratchet: Deadlocked* (NTSC-U, `SCUS_974.65`) disc image.

The tools it is built with come from the [OpenRAC](https://github.com/OpenRAC/OpenRAC) project; the Deadlocked recomp work on top of them (the branch `rac4-bootcamp-wip` of a fork) is done here and is not part of OpenRAC. Nothing here is endorsed by OpenRAC; please do not report this fork's bugs to the OpenRAC project.

## Status (honest numbers)

Last checked 2026-12-14. Live view: **[rc.wizhouse.online](https://rc.wizhouse.online)** (planet by planet, checked against the original PS2 game).

| | |
|---|---|
| Challenges | **all 88 of 88 beaten** on the PC port (the owner played most of them by hand; some early ones used test aids like god mode) |
| The campaign | **beatable start to finish**, final boss and credits included |
| Planets | 11 of 11 load and play; no known crashes |
| Platforms | **Windows only** for now. Built and tested on Windows 11 with an NVIDIA card. |
| Disc | NTSC-U (North America) only: serial `SCUS_974.65`. PAL is not supported yet. |
| Widescreen | yes: 16:9 by default (the game's own switch; 4:3 with side bars when off), HUD at the screen edges |
| Controls | gamepad and keyboard + mouse |
| Co-op | loads and both players move, but **no split screen yet** (player 2 has no view of their own) |
| Multiplayer | local maps load; matches wait at "Waiting for players". **Online play is not supported** |
| Mods | not supported yet |
| Linux / macOS | not yet |

It is an early port. Expect bugs; finding them is the point of this hub.

**Is the game fully decompiled? No - and the port doesn't need it to be.** OpenRAC turns the game's original PS2 code into PC
code when you build it (that is what the build step does from your disc), and uses decompiled C wherever it exists. So the whole
game runs today even though only about a quarter of its code is decompiled. The decomp's progress is in
[decomp/PROGRESS.md](decomp/PROGRESS.md); what works in the port is the table above, and the planet-by-planet view is on
[rc.wizhouse.online](https://rc.wizhouse.online).

### This fork vs. OpenRAC's own Deadlocked port

| | OpenRAC `develop` (checked 2026-12-14) | this playtest fork (`rac4-bootcamp-wip`) |
|---|---|---|
| How far the game gets | main menu draws and answers the pad; "gameplay is not reached" (its own README) | the whole campaign to the credits, all 88 challenges, all 11 planets |
| Sound, movies, 3D menus | not done yet | yes |
| Port code for Deadlocked | 14 files | 28 files, ~22,000 more lines (plus shared renderer/sound fixes) |
| Decomp (rac4-decomp) | the same decomp for both: about 26% of the code - see [decomp/PROGRESS.md](decomp/PROGRESS.md) | + ~110 extra matched functions in [decomp/](decomp/) |

Both build the game from the original code the same way (OpenRAC's hostgen); the fork adds the fixes that get Deadlocked
playable. It is all public (GPL) and meant to go back into OpenRAC.

### Known issues

- The Big Sleep's floor glow (the bright white bloom on the PS2) is still missing; its gas haze and the zoomed rifle's radial blur are in. The planet arrival camera can still show one small sliver of nearby scenery (Sarathos). A fall out of the map on Kronos was reported but could not be reproduced - if it happens to you, say which challenge/spot and whether Ratchet respawned.
- Small visual differences are still being hunted: a too-bright green beam on the hub ship pad.
- Keyboard + mouse: the hovership/hoverbike tilt animation doesn't play when steering with the mouse.
- Co-op and online multiplayer are **not** playable yet. Local multiplayer maps load.
- Mods do not load into the Deadlocked port yet.
- Gamepad and keyboard + mouse both work. See [docs/PLAYTESTING.md](docs/PLAYTESTING.md) for what to test.

### Updating

Already installed? Download **[Update.cmd](https://github.com/hdglifezach/openrac-deadlocked/raw/main/Update.cmd)** and double-click it (it can sit anywhere). It downloads the newest playtest kit (scripts only, no game data), backs up your saves and runs the same update as `Build-From-Disc.cmd -Update`, rebuilding from your own disc in the folder you installed to. `Update.cmd -DryRun` only checks what's new.

### Your saves

Your saves (memory cards) live in the `cards` folder of your install and are **kept when you update** (`Build-From-Disc.cmd -Update` never deletes them, and saves from earlier playtest builds load in newer ones).

It should never be needed, but just in case something goes wrong while playing or after an update, there is a save backup: every time you start the game, the cards are copied to `cards_backups\<date_time>` in your install folder (the newest 20 are kept), and the installer makes a `..._before-update` copy before it updates. To go back, close the game and copy a backup's files into `cards`.

## What you need

- A PC running **Windows 10 or 11** (64-bit), with a GPU that supports OpenGL 4.1 or Vulkan (NVIDIA recommended; this is what the team tests on, so other vendors are extra useful testers).
- Your own **Ratchet: Deadlocked NTSC-U disc image** (`.iso`). You must own the game. We cannot and will not help you find one.
- About **25 GB** of free disk space to be safe (the finished folder measured 15.9 GB, about 12 GB when your disc image is on the same drive), and **16 GB RAM** is comfortable.
- **Git**, **Python 3.11+**, **Visual Studio Build Tools** (the "Desktop development with C++" workload) and **LLVM/Clang**. The build script offers to install any that are missing (with WinGet); [docs/BUILD_FROM_DISC.md](docs/BUILD_FROM_DISC.md) has the details.
- Install location: it **asks where to install** (folder picker, any drive; it makes an `openrac-deadlocked` folder there). Needs about 25 GB free.
- Time, first time only: about **40 minutes** on a fast desktop, **2 to 2.5 hours on a laptop** (measured: 149 min on an i7-1165G7 laptop with Intel graphics; it ran at 46 fps). Later starts are instant. The level export and the compile can print nothing for 10-20 minutes - that's normal, let it run.

## How to get a playtest build

There is **no download of the game**, and there will not be one: the program contains code that is translated, on your PC, from the code on your own disc, so it cannot legally be handed out. Instead this hub builds it for you, from your disc, in one go:

1. Download this hub (**Code > Download ZIP**) and unzip it.
2. Double-click **`Build-From-Disc.cmd`** and pick your disc image when it asks - the `.iso`, or the `.zip` / `.7z` / `.rar` it came in.
3. Say **Y** when it offers to install what is missing (Git, Python, Visual Studio Build Tools, LLVM; Windows asks for administrator permission for the last two).
4. When it finishes, double-click the **Play Deadlocked** shortcut it puts on your Desktop.

The script is `scripts\build-from-disc.ps1`; [docs/BUILD_FROM_DISC.md](docs/BUILD_FROM_DISC.md) explains every step, the options, the measured time and disk use, how to do it by hand, and fixes for known problems. It was run end to end on the team's PC on 2026-12-13; it has **not yet been run by an outside tester**, so if it fails, please open an issue with the window's text (it is also saved as `build-from-disc.log` in the build folder).

## How to report bugs

Open a **[bug report](https://github.com/hdglifezach/openrac-deadlocked/issues/new?template=bug_report.yml)** and fill in the build hash (shown at the top of the log), the planet and challenge, what happened, and attach the log and any crash report from your `crashes` folder. How to find them, and what to test, is in **[docs/PLAYTESTING.md](docs/PLAYTESTING.md)**. General impressions go to a **[feedback](https://github.com/hdglifezach/openrac-deadlocked/issues/new?template=feedback.yml)** issue.

**Do not attach anything that contains the game's pictures, sound or memory** (save states, extracted files, long videos of the game). Short clips of a bug are fine. See the playtesting guide.

## Source code

- The port's source (GPL-3.0-or-later): the **`rac4-bootcamp-wip`** branch of **[hdglifezach/OpenRAC](https://github.com/hdglifezach/OpenRAC/tree/rac4-bootcamp-wip)**, a fork of [OpenRAC/OpenRAC](https://github.com/OpenRAC/OpenRAC). Every build made by the script here is built from an exact commit, recorded in `scripts/build-from-disc.ps1` (`$PinnedCommit`) and in the build's own `openrac-build.json`.
- The decompilation of the game's code it builds on: [OpenRAC/rac4-decomp](https://github.com/OpenRAC/rac4-decomp) by Kryštof "Lynder063" Malinda (MIT), which OpenRAC pins as a submodule.
- Our upstream pull requests, if any, go to OpenRAC through the fork. Nothing is pushed to OpenRAC directly.

## Credits

Everything in this port stands on the work of **OpenRAC and its contributors** and on the projects they bring together: rac1-decomp, Lombyte, rac2-decomp, rac3-decomp and rac4-decomp (see OpenRAC's [CREDITS.md](https://github.com/OpenRAC/OpenRAC/blob/develop/CREDITS.md) and [THIRD_PARTY_NOTICES.md](https://github.com/OpenRAC/OpenRAC/blob/develop/THIRD_PARTY_NOTICES.md)). The Deadlocked bring-up, test tooling and playtesting are by Zach (Mistlight Studios) and a team of AI assistants.

## License

The scripts and documents in this hub are free software under the **GNU General Public License v3.0 or later** ([LICENSE](LICENSE)), the same license as OpenRAC's port and launcher. The license covers this hub's own files only. It does **not** cover the game, which belongs to its owners, and OpenRAC holds no game code or assets.

## Trademark notice and disclaimer

*Ratchet & Clank* and *Ratchet: Deadlocked* are trademarks of Sony Interactive Entertainment, and the games were developed by Insomniac Games. This is an **unofficial fan project, not affiliated with or endorsed by** Sony Interactive Entertainment, Insomniac Games or the OpenRAC project. All trademarks belong to their owners. No game files, logos or art from the game are distributed here. You need to own the game and supply your own disc.

## Made with AI assistance

Much of the debugging, test automation and documentation for this port was done with AI coding assistants (Claude, Codex, Gemini and local models), directed and checked by a human. Every change is verified by running the game, and the honest status above is counted from real test runs.

---


## Decompilation work
We also matched some Deadlocked functions for OpenRAC's rac4-decomp - they are in [`decomp/`](decomp/) and offered to the OpenRAC team as-is. A standalone copy for the decomp team to merge from: **[hdglifezach/rac4-decomp-matches](https://github.com/hdglifezach/rac4-decomp-matches)**. **How far is the decomp?** See [decomp/PROGRESS.md](decomp/PROGRESS.md): what rac4-decomp has matched, what we matched on top, what is left (about a quarter of the code is matched), and [decomp/functions.csv](decomp/functions.csv) with every function's status.
