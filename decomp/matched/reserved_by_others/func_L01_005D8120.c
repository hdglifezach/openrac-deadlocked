/* cflags: */
/* NOTE: L01_005D8120 by OG r10: upstream PAL twin (same code as PAL L01_005DCBD0, catalogue fingerprint); EXACT with remote cc.sh, standalone, relocations checked against US retail (audit_relocs) */
/* source: upstream PAL twin src/pal/overlays/shared/L01_005DCBD0.c, function renamed to func_L01_005D8120, symbols renamed to NTSC: D_002F32B8->D_0031B2F8 */
#include "common.h"

typedef struct {
    u8 pad00[8];
    s32 f8;
    u8 pad0C[0x54 - 0xC];
} Entry;

extern Entry D_0031B2F8[];

/* Read the flags of one of the four records. */
s32 func_L01_005D8120(u32 index)
{
    switch (index) {
        case 0:
        case 1:
        case 2:
        case 3:
            return D_0031B2F8[index].f8;
        default:
            return 0;
    }
}
