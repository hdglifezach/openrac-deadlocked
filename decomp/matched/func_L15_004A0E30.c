/* cflags: */
/* NOTE: L15_004A0E30 by OG r10: upstream PAL twin (same code as PAL L15_004A2560, catalogue fingerprint); EXACT with remote cc.sh, standalone, relocations checked against US retail (audit_relocs) */
/* source: upstream PAL twin src/pal/overlays/l15_control_level/L15_004A2560.c, function renamed to func_L15_004A0E30, symbols renamed to NTSC: D_0021DE98->D_0021DE10 */
#include "common.h"

extern s32 D_0021DE10;

s32 func_L15_004A0E30(void *arg0) {
    void *temp_a0;

    temp_a0 = (*(void **)((s8 *)(arg0) + (0xAC)));
    if (((*(s32 *)((s8 *)(temp_a0) + (0x70))) == 0) && ((D_0021DE10 != 0xF) || ((*(s32 *)((s8 *)(temp_a0) + (0x78))) == 0))) {
        return 1;
    }
    return 0;
}
