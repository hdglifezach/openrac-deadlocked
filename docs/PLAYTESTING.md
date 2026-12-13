# Playtesting guide

Thanks for testing. The goal is simple: **play the game, and tell us exactly where it breaks or looks different from the PS2 original.**
Do the setup in [BUILD_FROM_DISC.md](BUILD_FROM_DISC.md) first. Live status by planet: [rc.wizhouse.online](https://rc.wizhouse.online).

## What to test (most useful first)

1. **Play the story from New Game** with the default controls. Note how far you get and where you get stuck, crash or see something wrong.
   The campaign is beatable to the credits, so "got stuck at X" is the most valuable report.
2. **The challenges that need a human**: Catacrom's *Hoverbike Madness* to the finish, the Torval hoverbike, the Lost and Found pit
   platforms, Sarathos *Sprint* to the finish. They are fixed in scripts but not confirmed by a real player.
3. **Kronos and Shellshock**, and the four **tournaments** (Avenger, Crusader, Vindicator, Liberator), which are the least proven.
4. **Save and load**: save, quit, start the game, Load Game, keep playing. Check the camera, weapons and bolts after loading.
5. **Vehicles and hover bots**: the Landstalker, Hoverbike, Puma and Hovership; the hover bots following, fighting and hacking.
6. **Weapons**: buying, mods, and how each weapon feels when firing. The vendor and prices are checked; firing effects of every
   weapon are not.
7. **Looks and sound**: anything that looks different from the PS2 (we know about lava, Battledome brightness, Orxon rectangles and
   some HUD digits). Missing or wrong sounds. If you remember the original, tell us what is off.
8. **Controls**: gamepad and keyboard + mouse. Say which one you used and which pad.
9. **Other hardware**: different GPUs (AMD and Intel are especially useful), 60 Hz and high-refresh monitors, ultrawide.

You do not need to test co-op or online multiplayer; they do not work yet.

## Controls

Gamepad works out of the box. Keyboard and mouse bindings are described in OpenRAC's
[keyboard and mouse notes](https://github.com/OpenRAC/OpenRAC/blob/develop/docs/port/KEYBOARD_MOUSE.md), and arrow keys act as the D-pad.

| Key | Does |
|---|---|
| F3 | show or hide the debug overlay (frame rate, etc.) |
| F5 | pause or resume the game |
| F8 | when you started with `scripts\play.ps1`: **save the exact moment** (see below) |
| F12 | save a screenshot to your Screenshots folder (do not post it publicly in bulk, see below) |

## Starting the game so that it records what we need

Use `scripts\play.ps1` (it prints where everything goes). It starts the game with:

- a **session log** at `<data>\openrac-rac4-ntsc.log` (the last few runs are kept as `.1.log`, `.2.log`, ...);
- **crash reports** in `<data>\crashes\` (`crash-<date>_<time>.txt`), written automatically when the game stops on a fault;
- your own **memory card folder**, so test saves are kept between sessions;
- **F8 save states** into `<data>\savestates\`.

Optional: `scripts\play.ps1 -TestMenu` turns on the team's test menu (press **L** in the game): jump to any planet's challenge,
god mode, infinite ammo, kill all enemies. Handy to reach a spot fast and to check a challenge without the whole story. If you used
it, **say so in your report** (test-aid wins are counted separately on the tracker).

## When something goes wrong

### A crash or the window closes

1. Open `<data>\crashes\` and take the **newest** `crash-*.txt`. It is plain text: the reason, where in the code, what level and mode
   the game was in, where Ratchet was, and the last log lines. It contains no game assets.
2. Also take `<data>\openrac-rac4-ntsc.log` (the session log right after the crash; the older run is `.1.log`).
3. Open a **bug report** and attach both files. The top of the log has a line like `openrac 1.2.0, commit 162eb5f7`: that is the **build hash**; paste it in the form.

### A bug that does not crash (wrong picture, stuck, soft lock, wrong sound)

1. Press **F8** the moment you notice it. That saves the exact game state to `<data>\savestates\hotkey_f<FRAME>.state` and a card appears.
2. Write down: the **planet and challenge**, what you did just before, what you expected (from the PS2 game), what happened instead.
3. If you can, record a **short clip** (10 to 30 seconds is plenty) of the bug.
4. Open a **bug report** with the log; mention that you have an F8 save state.

### Save states and the game's own files: do NOT attach them

A save state is a snapshot of the game's memory, so it contains copyrighted game data. **Never attach `.state` files, memory card
files, extracted files or the disc to a public issue.** Say you have one; if a maintainer needs it, they will ask you to send it
privately. The same goes for long recordings of gameplay. Screenshots and short clips of a bug are fine, but please keep them to the
bug itself. Logs and crash reports are safe to attach (they hold your Windows user name in file paths; edit it out if you mind).

## What a good report looks like

> **Build:** `162eb5f77` (the `commit` line in the log header) - Windows 11, RTX 3060, gamepad
> **Where:** Torval, *Seek and Destroy*
> **What happened:** after the 8th drone the bike stops responding to the stick; I can still fire. It happened twice in 3 tries.
> **Expected:** controls keep working (PS2 did)
> **Files:** `openrac-rac4-ntsc.log`; F8 save state saved (not attached)

Good reports have: one bug per issue, exact place, how often it happens, and the log. "It looks wrong" is welcome too, as
**feedback**, even if you cannot say why.

## Labels we use

`crash` · `gameplay` · `graphics` · `audio` · `controls` · `needs-repro` (we could not reproduce it yet; more details welcome)

## Rules of the hub

- Be kind; this is a hobby project and the people who made it are volunteers.
- Do not ask where to get a disc or ISO, and do not share one. Do not link to game downloads. Such posts are removed.
- Do not post copyrighted game files, builds, save states or bulk screenshots.
