/* cflags: @ee296 -O2 -G0 */
/* NOTE: @ee296, verified with real ee-gcc 2.96 (vpscheck296.sh) */
/* source: upstream PAL twin src/pal/overlays/l00_multiplayer_menu/L00_00533508.c (same code as PAL L00_00533508, catalogue fingerprint), function renamed to func_L00_00533008, otherwise unchanged; relocations checked against US retail (audit_relocs) */
#include "common.h"

extern s32 func_003FE928(s32, s32 *, s32, s32);
extern void func_00408598(s32);
extern s32 func_00408528(s32, s32, s32);
extern void func_003FE6F0(s32, const char *, s32);
extern char D_004A2FC0[];

/* Checks and stores an 8-byte record after preparing its slot. */
void func_L00_00533008(s32 arg0, s32 arg1) {
    s32 slot;
    if (func_003FE928(arg0, &slot, arg1, 8) == 0) {
        func_00408598(slot);
        if (func_00408528(arg0, slot, 8) == 0) {
            func_003FE6F0(arg0, D_004A2FC0, slot);
        }
    }
}
