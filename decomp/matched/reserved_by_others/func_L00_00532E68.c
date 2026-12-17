/* cflags: @ee296 -O2 -G0 */
/* NOTE: @ee296, verified with real ee-gcc 2.96 (vpscheck296.sh) */
/* source: upstream PAL twin src/pal/overlays/l00_multiplayer_menu/L00_00533368.c (same code as PAL L00_00533368, catalogue fingerprint), function renamed to func_L00_00532E68, otherwise unchanged; relocations checked against US retail (audit_relocs) */
#include "common.h"

extern s32 func_003FE928(s32, s32 *, s32, s32);
extern s32 func_00408528(s32, s32, s32);
extern void func_003FE6F0(s32, const char *, s32);
extern char D_004A2FB0[];

/* Checks and stores a 0x18-byte record. */
void func_L00_00532E68(s32 arg0, s32 arg1) {
    s32 slot;
    if (func_003FE928(arg0, &slot, arg1, 0x18) == 0 &&
        func_00408528(arg0, slot, 0x18) == 0) {
        func_003FE6F0(arg0, D_004A2FB0, slot);
    }
}
