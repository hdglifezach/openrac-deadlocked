/* cflags: */
/* NOTE: L01_00489B98 by Test: upstream PAL twin (same code as PAL L01_0048B240, catalogue fingerprint, R10 near-miss); EXACT with remote cc.sh, standalone, relocations checked against US retail (audit_relocs), zero mismatches */
/* source: upstream PAL twin src/pal/overlays/shared/L01_0048B240.c, function renamed to func_L01_00489B98; the file's own data renamed to the US addresses retail uses: D_L01_00221C20: D_L01_00221B70, D_L01_00221C28: D_L01_00221B78, D_L01_00223DA0: D_L01_00223CA0 */
#include "common.h"

s32 D_L01_00221B70 = 0;
s32 D_L01_00221B78 = 0;
extern s32 D_L01_003AA310[];
extern s32 D_L01_00223CA0;

/* Returns the data block for the given type and writes its size to *size; 0 for an unknown type. */
s32 *func_L01_00489B98(s32 a0, s32 type, s32 *size) {
    switch (type) {
    case 0:
        *size = 4;
        return &D_L01_00221B70;
    case 0xB:
        *size = 0x10;
        return &D_L01_00221B78;
    case 0xE:
        *size = 0x1C;
        return D_L01_003AA310;
    case 0xF:
        *size = 0x10;
        return &D_L01_00223CA0;
    }
    return 0;
}
