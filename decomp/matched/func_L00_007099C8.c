/* cflags: -Wuninitialized */
/* NOTE: L00_007099C8 by OG r10: upstream PAL twin (same code as PAL L00_0070D788, catalogue fingerprint); EXACT with remote cc.sh, standalone, relocations checked against US retail (audit_relocs) */
/* source: upstream PAL twin src/pal/overlays/l00_multiplayer_menu/L00_0070D788.c, function renamed to func_L00_007099C8, otherwise unchanged */
#include "common.h"

int D_00220AC0 = 0;
int D_00220AC4 = 0;

void func_L00_007099C8(s32 arg0) {
    if (D_00220AC4 != 0) {
        *(s32 *)((u8 *)D_00220AC4 + 0x19C) = arg0;
    }
    D_00220AC4 = arg0;
    if (D_00220AC0 == 0) {
        D_00220AC0 = arg0;
    }
}
