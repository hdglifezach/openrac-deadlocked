/* cflags: */
/* NOTE: L01_00515EE0 by Test: upstream PAL twin (same code as PAL L01_00518118, catalogue fingerprint, R10 near-miss); EXACT with remote cc.sh, standalone, relocations checked against US retail (audit_relocs), zero mismatches */
/* source: upstream PAL twin src/pal/overlays/shared/L01_00518118.c, function renamed to func_L01_00515EE0; the file's own data renamed to the US addresses retail uses: D_00222890: D_002227E0 */
#include "common.h"

u8 D_00222880__pal[8] = { 0 };
u8 D_002227E0[8] = { 0 };
extern u8 D_003AC378[];

/* Returns the buffer for this id (0, 0x13 or 0x14) and stores its length in *len; 0 for any other id. */
u8 *func_L01_00515EE0(s32 unused, s32 id, s32 *len)
{
    switch (id) {
    case 0:
        *len = 0x14;
        return D_003AC378;
    case 0x13:
        *len = 0xC;
        return D_00222880__pal;
    case 0x14:
        *len = 8;
        return D_002227E0;
    }
    return 0;
}
