/* cflags: -mno-split-addresses */
/* NOTE: L00_006D1088 by OG r10: upstream PAL twin (same code as PAL L00_006D4A90, catalogue fingerprint); EXACT with remote cc.sh, standalone, relocations checked against US retail (audit_relocs) */
/* source: upstream PAL twin src/pal/overlays/shared/L00_006D4A90.c, function renamed to func_L00_006D1088, symbols renamed to NTSC: D_0021DE3C->D_0021DDB4 */
#include "common.h"

extern s32 D_0021DDB4[];

void func_L00_006D1088(void *arg0, void *arg1) {
    if ((u8) (*(u8 *)((s8 *)(arg1) + (0x54))) < 3U) {

        (*(s8 *)((s8 *)(arg1) + (0x31))) = 0;
        (*(u16 *)((s8 *)(arg1) + (0x34))) = (u16) ((*(u16 *)((s8 *)(arg1) + (0x34))) | 1);
        return;
    }
    if ((*(s32 *)((s8 *)(arg0) + (0x2EE8))) != 0) {

        (*(s8 *)((s8 *)(arg1) + (0x31))) = 0;
        (*(u16 *)((s8 *)(arg1) + (0x34))) = (u16) ((*(u16 *)((s8 *)(arg1) + (0x34))) | 1);
        return;
    }
    if (D_0021DDB4[0] != 2) {
        (*(s8 *)((s8 *)(arg1) + (0x31))) = 1;
        (*(u16 *)((s8 *)(arg1) + (0x34))) = (u16) ((*(u16 *)((s8 *)(arg1) + (0x34))) & 0xFFFE);
        return;
    }
    (*(s8 *)((s8 *)(arg1) + (0x31))) = 0;
    (*(u16 *)((s8 *)(arg1) + (0x34))) = (u16) ((*(u16 *)((s8 *)(arg1) + (0x34))) | 1);
}
