/* cflags: -O2 -G8 -Wuninitialized */
/* NOTE: L00_0077A768 by OG r10: upstream PAL twin (same code as PAL L00_0077FB48, catalogue fingerprint); EXACT with remote cc.sh, standalone, relocations checked against US retail (audit_relocs) */
/* source: upstream PAL twin src/pal/overlays/l00_multiplayer_menu/L00_0077FB48.c, function renamed to func_L00_0077A768, otherwise unchanged */
#include "common.h"

extern s32 D_004EF078[];

/* Read a table entry only when the unsigned index is in range. */
s32 func_L00_0077A768(u32 index)
{
    if (index < 9) {
        return D_004EF078[index];
    }
    return 0;
}
