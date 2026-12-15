/* cflags: @ee296 -O2 -G0 */
/* NOTE: @ee296, verified with real ee-gcc 2.96 (vpscheck296.sh) */
/* source: upstream PAL twin src/pal/overlays/l00_multiplayer_menu/L00_00531930.c (same code as PAL L00_00531930, catalogue fingerprint), function renamed to func_L00_00531430, symbols renamed to NTSC: func_L00_00533820->func_L00_00533320; relocations checked against US retail (audit_relocs) */
#include "common.h"

typedef struct { s32 f0; char pad4[8]; s32 fC; } Type1;
typedef struct { s32 f0; s32 f4; } Type2;
extern void func_L00_00533320(s32, s32, s32);

s32 func_L00_00531430(Type1 *arg0, Type2 *arg1) {
    if (arg0->fC != arg1->f4) {
        return 6;
    }
    func_L00_00533320(arg0->f0, arg1->f0, arg0->fC);
    return 0;
}
