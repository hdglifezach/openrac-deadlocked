# OpenRAC Deadlocked: Playtest Hub

**An unofficial, fan-made native PC port of *Ratchet: Deadlocked* (PS2, 2005) that needs your own disc. This is where playtesters get set up and report bugs.**

> This is a hub for testing, not a copy of the game or of its source. It holds **no game files, no game code and no builds**.
> You build the game on your own PC, from your own legally owned *Ratchet: Deadlocked* (NTSC-U, `SCUS_974.65`) disc image.

The port itself is the work of the [OpenRAC](https://github.com/OpenRAC/OpenRAC) project and its contributors. This hub tracks one branch of a fork of it that is aimed at making Deadlocked playable. Nothing here is endorsed by OpenRAC; please do not report this fork's bugs to the OpenRAC project.

## Status (honest numbers)

Last checked 2026-12-13. Live view: **[rc.wizhouse.online](https://rc.wizhouse.online)** (planet by planet, checked against the original PS2 game).

| | |
|---|---|
| Challenges that reach a results screen | **58 of 88** confirmed. Many of those wins used test aids (warp, teleport, god mode), and are marked as such on the tracker. |
| Challenges that start and play | all 88 (the other 30 are not finished yet) |
| Planets that load | 11 of 11, no crashes in long test runs |
| The campaign | beatable to the credits (the last fight with Vox has no results screen and is not counted above) |
| Platforms | **Windows only** for now. It is built and tested on Windows 11 with an NVIDIA card. |
| Disc | NTSC-U (North America) only: serial `SCUS_974.65`. PAL is not supported yet. |

It is an early port. Expect bugs; finding them is the point of this hub.

### Known issues

- Lava is drawn as pink noise on some planets; the Battledome is a bit too bright; Orxon shows some white rectangles.
- Some HUD counters show wrong digits.
- Two sound commands are not supported yet, and some sound effects are not compared with the original.
- One intro movie caption is missing.
- Empty save slots show odd rows.
- Several challenges are fixed "in scripts" but not yet confirmed by a human playing them (Catacrom's Hoverbike Madness to the finish, the Torval hoverbike, the Lost and Found pit platforms, Sarathos Sprint to the finish). Testing these is very welcome.
- Co-op and online multiplayer are **not** playable. Their menus work up to difficulty select.
- Mods do not load into the Deadlocked port yet.
- Controls: gamepad and keyboard + mouse both work, but keyboard + mouse is the least tested. See the notes in [docs/PLAYTESTING.md](docs/PLAYTESTING.md).

## What you need

- A PC running **Windows 10 or 11** (64-bit), with a GPU that supports OpenGL 4.1 or Vulkan (NVIDIA recommended; this is what the team tests on, so other vendors are extra useful testers).
- Your own **Ratchet: Deadlocked NTSC-U disc image** (`.iso`). You must own the game. We cannot and will not help you find one.
- About **25 GB** of free disk space to be safe (the finished folder measured 15.9 GB, about 12 GB when your disc image is on the same drive), and **16 GB RAM** is comfortable.
- **Git**, **Python 3.11+**, **Visual Studio Build Tools** (the "Desktop development with C++" workload) and **LLVM/Clang**. The build script offers to install any that are missing (with WinGet); [docs/BUILD_FROM_DISC.md](docs/BUILD_FROM_DISC.md) has the details.
- Time: about **40 minutes** the first time (measured end to end: 38 minutes on a throttled 16-thread PC; more if the compilers still have to be installed). Later builds only redo what changed.

## How to get a playtest build

There is **no download of the game**, and there will not be one: the program contains code that is translated, on your PC, from the code on your own disc, so it cannot legally be handed out. Instead this hub builds it for you, from your disc, in one go:

1. Download this hub (**Code > Download ZIP**) and unzip it.
2. Double-click **`Build-From-Disc.cmd`** and pick your disc image (`.iso`) when it asks.
3. Say **Y** when it offers to install what is missing (Git, Python, Visual Studio Build Tools, LLVM; Windows asks for administrator permission for the last two).
4. When it finishes, double-click the **Play Deadlocked** shortcut it puts on your Desktop.

The script is `scriptsuild-from-disc.ps1`; [docs/BUILD_FROM_DISC.md](docs/BUILD_FROM_DISC.md) explains every step, the options, the measured time and disk use, how to do it by hand, and fixes for known problems. It was run end to end on the team's PC on 2026-12-13; it has **not yet been run by an outside tester**, so if it fails, please open an issue with the window's text (it is also saved as `build-from-disc.log` in the build folder).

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

Like the project? Chip in to keep the work going: [shop.wizhouse.online/donate](https://shop.wizhouse.online/donate)
