/* cflags: */
/* NOTE: L00_00764108 by Test: US twin (same catalogue fingerprint as func_L00_0075C840, matched upstream); EXACT with remote cc.sh, standalone, relocations checked against US retail (audit_relocs), zero mismatches */
/* source: upstream rac4-decomp src/overlays/l00_multiplayer_menu/L00_0075C840.c, func_L00_0075C840 trimmed to its definition and renamed to func_L00_00764108; symbols renamed to the US addresses retail encodes () */
#include "common.h"

extern s32 D_172160[];
extern u8 *D_0021DFE8;

/* Counts slots up to arg1 whose team byte equals the current team and says whether slot arg1 does */
s32 func_L00_00764108(s32 arg0, s32 arg1, s32 *arg2) {
    s32 i;

    *arg2 = -1;
    if (D_0021DFE8 != 0 && arg1 >= 0) {
        i = 0;
        do {
            if (*(u8 *)((u32)D_0021DFE8 + i + 0x104) == D_172160[4]) {
                *arg2 += 1;
            }
            i++;
        } while (i <= arg1);
    }
    return *(u8 *)((u32)D_0021DFE8 + arg1 + 0x104) == D_172160[4];
}
