/* cflags: */
/* NOTE: L00_0077A8F8 by OG r10: upstream PAL twin (same code as PAL L00_0077FCD8, catalogue fingerprint); EXACT with remote cc.sh, standalone, relocations checked against US retail (audit_relocs) */
/* source: upstream PAL twin src/pal/overlays/l00_multiplayer_menu/L00_0077FCD8.c, function renamed to func_L00_0077A8F8, otherwise unchanged */
#include "common.h"

static inline s32 stat_index(s32 index)
{
    switch (index) {
    case 0:
        return 17;
    case 1:
        return 24;
    case 2:
        return 11;
    case 3:
        return 31;
    case 4:
        return 38;
    default:
        return 17;
    }
}


s32 func_L00_0077A8F8(s32 index)
{
    return stat_index(index);
}
