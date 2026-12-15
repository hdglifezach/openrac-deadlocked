/* cflags: */
/* NOTE: L01_005487E0 by OG r10: upstream PAL twin (same code as PAL L01_0054B118, catalogue fingerprint); EXACT with remote cc.sh, standalone, relocations checked against US retail (audit_relocs) */
/* source: upstream PAL twin src/pal/overlays/shared/L01_0054B118.c, function renamed to func_L01_005487E0, symbols renamed to NTSC: D_L01_003B6800->D_L01_003B67C0 */
#include "common.h"

typedef struct {
    u8 pad00[0x20];
    s32 f20[8];
    u8 f40[8];
} Type1;

extern Type1 D_L01_003B67C0;

/* Store a value in the first free slot and return its index. */
s32 func_L01_005487E0(s32 value, s32 flag)
{
    s32 i = 0;

    flag ^= 1;
    do {
        if (D_L01_003B67C0.f20[i] != 0) {
            ++i;
        } else {
            D_L01_003B67C0.f20[i] = value;
            D_L01_003B67C0.f40[i] = flag;
            return i;
        }
    } while (i < 8);
    return -1;
}
