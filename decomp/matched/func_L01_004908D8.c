/* cflags: @ee29 -O2 -G8 */
/* NOTE: L01_004908D8 by OG r10: upstream PAL twin (same code as PAL L01_00492018, catalogue fingerprint); EXACT with remote cc.sh, standalone, relocations checked against US retail (audit_relocs) */
/* source: upstream PAL twin src/pal/overlays/shared/L01_00492018.c, function renamed to func_L01_004908D8, symbols renamed to NTSC: D_L01_00221C98->D_L01_00221BE8 */
#include "pal/object_data.h"

extern PalObject *D_L01_00221BE8;

s32 func_L01_004908D8(void) {
    if (D_L01_00221BE8 != NULL) {
        return (s32)D_L01_00221BE8->data[0x6C / sizeof(u32)];
    }
    return -1;
}
