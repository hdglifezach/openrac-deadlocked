/* cflags:  */
/* NOTE: L00_006FFE18 by OG r10: upstream PAL twin (same code as PAL L00_00703BB0, catalogue fingerprint); EXACT with remote cc.sh, standalone, relocations checked against US retail (audit_relocs) */
/* source: upstream PAL twin src/pal/overlays/shared/L00_00703BB0.c, function renamed to func_L00_006FFE18, otherwise unchanged */
#include "common.h"

/* Store a2 in the word of slot a1, clamped to 0..0x1F. */
void func_L00_006FFE18(u8 *a0, s32 a1, s32 a2) {
    s32 *index = &a1;

    if (a1 >= 0x20) {
        a1 = 0x1F;
    }
    if (a1 < 0) {
        a1 = 0;
    }
    if (a2 < 0) {
        a2 = 0;
    }
    *(s32 *)(a0 + *index * 0x44 + 2616) = a2;
}
