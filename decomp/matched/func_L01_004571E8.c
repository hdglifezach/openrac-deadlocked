/* cflags: @ee29 -O2 -G8 */
/* NOTE: L01_004571E8 by OG r10: upstream PAL twin (same code as PAL L01_004B2F38, catalogue fingerprint); EXACT with remote cc.sh, standalone, relocations checked against US retail (audit_relocs) */
/* source: upstream PAL twin src/pal/overlays/shared/L01_004B2F38.c, function renamed to func_L01_004571E8, symbols renamed to NTSC: D_003AAD78->D_003A6C40, D_00221F40->D_00221790, D_00221F48->D_00221798 */
#include "common.h"
s32 D_00221790;
s32 D_00221798;
extern u8 D_003A6C40[];
void *func_L01_004571E8(void *arg0, s32 kind, s32 *size) {
    switch (kind) {
    case 14: *size = 28; return D_003A6C40;
    case 13: *size = 4; return &D_00221790;
    case 15: *size = 16; return &D_00221798;
    default: return 0;
    }
}
