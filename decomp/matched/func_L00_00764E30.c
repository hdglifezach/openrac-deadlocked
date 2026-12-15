/* cflags: */
/* NOTE: L00_00764E30 by OG r10: upstream PAL twin (same code as PAL L00_00769E40, catalogue fingerprint); EXACT with remote cc.sh, standalone, relocations checked against US retail (audit_relocs) */
/* source: upstream PAL twin src/pal/overlays/l00_multiplayer_menu/L00_00769E40.c, function renamed to func_L00_00764E30, otherwise unchanged */
#include "common.h"

s32 D_00221828 = 30135;

s32 func_L00_00764E30(s32 index)
{
    return *(s32 *)((u32)&D_00221828 + ((u32)index << 2));
}
