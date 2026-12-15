# Matched Deadlocked functions (offered to OpenRAC's rac4-decomp)

These are functions of *Ratchet: Deadlocked* (NTSC-U, SCUS-97465) that we decompiled to C which compiles **byte-for-byte** to the
original game's code, using the toolchain and rules of OpenRAC's **[rac4-decomp](https://github.com/OpenRAC/rac4-decomp)**
(Kryštof "Lynder063" Malinda and contributors, MIT licence). They were done against rac4-decomp at commit `2976ab03`.

They are offered to the OpenRAC project as-is - **anyone on that team is welcome to take them** into rac4-decomp (check first that a
function hasn't been done there since). Each file names its function; compile flags it needs (e.g. `/* cflags: @divpad */`,
`-ffast-math`) are on its first line.

Made with AI assistance (Claude, Gemini), each match checked with the decomp's own `try_func` tool. No game data is included.
Licence: MIT, the same as rac4-decomp.

**Progress:** [PROGRESS.md](PROGRESS.md) compares rac4-decomp's own progress report with the matches here (how much is done, what is left, the biggest functions still to do), and [functions.csv](functions.csv) lists every function with its status.

**Tool patch:** func_00147708, func_00147B68, func_001476A0 and func_00147B00 (DMA-wait loops) only build byte-for-byte with a small change to rac4-decomp's `tools/ps2eeas_nops.py` (reorder-mode branch whose condition register is set by the previous instruction): [tools/ps2eeas_nops-reorder-branch.patch](tools/ps2eeas_nops-reorder-branch.patch).
