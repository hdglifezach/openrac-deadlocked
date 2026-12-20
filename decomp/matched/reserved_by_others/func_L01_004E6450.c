/* cflags: -O2 -G8 -Wuninitialized */
/* NOTE: L01_004E6450 by OG r10: upstream PAL twin (same code as PAL L01_004E8418, catalogue fingerprint); EXACT with remote cc.sh, standalone, relocations checked against US retail (audit_relocs) */
/* source: upstream PAL twin src/pal/overlays/l01_dreadzone_station/L01_004E8418.c, function renamed to func_L01_004E6450, otherwise unchanged */
#include "common.h"
extern u8 D_003ABA40[];
extern u8 D_003AB970[];

u8 *func_L01_004E6450(s32 arg0, s32 arg1, s32 *arg2) {
    if (arg1 == 0) goto block_3;
    if (arg1 == 6) goto block_4;
    return NULL;
block_3:
    *arg2 = 0x48;
    return D_003ABA40;
block_4:
    *arg2 = 0xD0;
    return D_003AB970;
}
