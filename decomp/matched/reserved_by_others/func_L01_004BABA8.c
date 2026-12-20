/* cflags: @ee29 -O2 -G8 */
/* NOTE: L01_004BABA8 by OG r10: upstream PAL twin (same code as PAL L01_004C7D80, catalogue fingerprint); EXACT with remote cc.sh, standalone, relocations checked against US retail (audit_relocs) */
/* source: upstream PAL twin src/pal/overlays/shared/L01_004C7D80.c, function renamed to func_L01_004BABA8, otherwise unchanged */
#include "common.h"
s32 D_00222040;
s32 D_00222048;
extern u8 D_003AB160[];
void *func_L01_004BABA8(void *arg0, s32 kind, s32 *size) {
    switch (kind) {
    case 13: *size = 4; return &D_00222040;
    case 14: *size = 28; return D_003AB160;
    case 15: *size = 16; return &D_00222048;
    default: return 0;
    }
}
