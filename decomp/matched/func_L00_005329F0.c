/* cflags: @ee296 -O2 -G0 -fno-strict-aliasing */
/* NOTE: @ee296, verified with real ee-gcc 2.96 (vpscheck296.sh) */
/* source: upstream PAL twin src/pal/overlays/l00_multiplayer_menu/L00_00533118.c (same code as PAL L00_00533118, catalogue fingerprint), function renamed to func_L00_005329F0, symbols renamed to NTSC: func_L00_00531310->func_L00_00530E10, func_L00_00543CF8->func_L00_005437F8; relocations checked against US retail (audit_relocs) */
#include "pal/menu_record_validation.h"

extern s32 func_L00_00543B88(Node *, void *, s32 *, s32, const void *, s32, Node *, s32);
extern s32 func_L00_00543C40(Node *, void *, s32 *, s32, const void *, s32, Node *, s32);
extern s32 func_L00_005437F8(Node *, void *, s32 *, s32, Node *, s32);
extern s32 func_L00_00543D90(Node *, void *, s32 *, s32, Node *, s32);



s32 func_L00_005329F0(Node *object, void *output, s32 *written, s32 capacity, Node *argument, s32 mode)
{
    s32 result = func_003FD5F8(object);

    if (result != 0) {
        return result;
    }
    result = func_L00_00530E10(argument);
    if (result != 0) {
        return result;
    }
    return func_L00_005437F8(object, output, written, capacity, argument, mode);
}

