/* cflags: @ee29 -O2 -G8 */
/* NOTE: L01_004BE5A0 by OG r10: upstream PAL twin (same code as PAL L01_004BC800, catalogue fingerprint); EXACT with remote cc.sh, standalone, relocations checked against US retail (audit_relocs) */
/* source: upstream PAL twin src/pal/overlays/shared/L01_004BC800.c, function renamed to func_L01_004BE5A0, otherwise unchanged */
#include "common.h"
s32 D_00221FB0;
s32 D_00221FB8;
extern u8 D_003AADD8[];
void *func_L01_004BE5A0(void *arg0, s32 kind, s32 *size) {
    switch (kind) {
    case 13: *size = 4; return &D_00221FB0;
    case 14: *size = 28; return D_003AADD8;
    case 15: *size = 16; return &D_00221FB8;
    default: return 0;
    }
}
