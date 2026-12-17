/* cflags: @ee296 -O2 -G0 */
/* NOTE: @ee296, verified with real ee-gcc 2.96 (vpscheck296.sh) */
/* source: upstream PAL twin src/pal/overlays/l00_multiplayer_menu/L00_005335D8.c (same code as PAL L00_005335D8, catalogue fingerprint), function renamed to func_L00_005330D8, otherwise unchanged; relocations checked against US retail (audit_relocs) */
#include "common.h"

typedef struct { s32 f0; s32 f4; } Type1;
extern s32 func_003FE928(s32, s32 *, s32, s32);
extern void func_00408528(s32, s32, s32);

/* Checks and stores a record whose size is in the input. */
void func_L00_005330D8(s32 arg0, Type1 *arg1) {
    s32 slot;
    if (func_003FE928(arg0, &slot, arg1->f0, arg1->f4) == 0) {
        func_00408528(arg0, slot, arg1->f4);
    }
}
