/* cflags: */
/* NOTE: L01_003D5238 by Test: upstream PAL twin (same code as PAL L01_003D55C0, catalogue fingerprint, R10 near-miss); EXACT with remote cc.sh, standalone, relocations checked against US retail (audit_relocs), zero mismatches */
/* source: upstream PAL twin src/pal/overlays/shared/L01_003D55C0.c, function renamed to func_L01_003D5238; the file's own data renamed to the US addresses retail uses: D_L01_00220D38: D_L01_00220C88, D_L01_00220D40: D_L01_00220C90, D_L01_00220D48: D_L01_00220C98 */
#include "common.h"

s32 D_L01_00220C88 = 0;
s32 D_L01_00220C90 = 0;
s32 D_L01_00220C98 = 0;
extern s32 D_L01_003A0EE0[];

/* Returns the data block for the given type and writes its size to *size; 0 for an unknown type. */
s32 *func_L01_003D5238(s32 a0, s32 type, s32 *size) {
    switch (type) {
    case 0:
        *size = 4;
        return &D_L01_00220C88;
    case 0xD:
        *size = 4;
        return &D_L01_00220C90;
    case 0xE:
        *size = 0x1C;
        return D_L01_003A0EE0;
    case 0xF:
        *size = 0x10;
        return &D_L01_00220C98;
    }
    return 0;
}
