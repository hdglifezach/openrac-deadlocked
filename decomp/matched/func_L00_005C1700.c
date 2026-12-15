/* cflags: */
/* NOTE: L00_005C1700 by OG r10: upstream PAL twin (same code as PAL L00_005C28D8, catalogue fingerprint); EXACT with remote cc.sh, standalone, relocations checked against US retail (audit_relocs) */
/* source: upstream PAL twin src/pal/overlays/l00_multiplayer_menu/L00_005C28D8.c, function renamed to func_L00_005C1700, otherwise unchanged */
#include "common.h"

void func_L00_005C27F0(u8 *src, u8 *dst);
void func_L00_005C26B8(u8 *src, u8 *dst);
extern void func_L00_005C27F0(u8 *, u8 *);
extern void func_L00_005C26B8(u8 *, u8 *);
extern void func_0011A518(void *, s32, s32);
extern void func_L00_005C1700(void *, void *);

/* PAL: from rac3-decomp's func_L39_005957F0, constants adapted */
void func_L00_005C1700(void *a0, void *a1) {
    u8 local[0x1000];
    func_0011A518(local, 0, 0x1000);
    func_L00_005C27F0(a0, local);
    func_L00_005C26B8(local, a1);
}
