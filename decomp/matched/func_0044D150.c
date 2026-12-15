/* cflags: -G0 -mno-split-addresses */
/* NOTE: 0044D150 by OG r10: upstream PAL twin (same code as PAL 0044D7F8, catalogue fingerprint); EXACT with remote cc.sh, standalone, relocations checked against US retail (audit_relocs) */
/* source: upstream PAL twin src/pal/game/0044D7F8.c, function renamed to func_0044D150, otherwise unchanged */
#include "common.h"

extern s32 D_00221370;
extern s32 D_00221374;
extern s32 D_00221378;
extern void func_0044D960(void *, s32, s32, s32);

void func_0044D150(u8 *arg0)
{
    func_0044D960(&D_00221370, 0xE, 1, 2);
    D_00221370 = 0;
    D_00221374 = 0;
    D_00221378 = 0;
    *arg0 = 0;
}
