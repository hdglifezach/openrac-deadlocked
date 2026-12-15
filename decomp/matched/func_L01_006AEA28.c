/* cflags: */
/* NOTE: L01_006AEA28 by OG r10: upstream PAL twin (same code as PAL L00_006F48A0, catalogue fingerprint); EXACT with remote cc.sh, standalone, relocations checked against US retail (audit_relocs) */
/* source: upstream PAL twin src/pal/overlays/shared/L00_006F48A0.c, function renamed to func_L01_006AEA28, otherwise unchanged */
#include "common.h"

s32 func_L01_006AEA28(s32 state)
{
    switch (state) {
    case 1:
    case 3:
    case 4:
    case 5:
    case 6:
    case 8:
    case 11:
    case 12:
    case 13:
        return 1;
    default:
        return 0;
    }
}
