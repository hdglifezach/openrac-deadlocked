/* cflags: */
/* NOTE: L41_00446418 by OG r10: upstream PAL twin (same code as PAL L41_00447520, catalogue fingerprint); EXACT with remote cc.sh, standalone, relocations checked against US retail (audit_relocs) */
/* source: upstream PAL twin src/pal/overlays/l41_battledome_tower/L41_00447520.c, function renamed to func_L41_00446418, otherwise unchanged */
#include "common.h"

extern s32 D_003860A0[];

// Look up arg0 in the 18-entry id/value table and return its value, else 0.
s32 func_L41_00446418(s32 arg0) {
    s32 result = 0;
    s32 i;
    for (i = 0; i < 17; i++) {
        if (D_003860A0[i * 2] == arg0) {
            result = *(s32 *)((char *)D_003860A0 + (i << 3) + 4);
            break;
        }
    }
    return result;
}
