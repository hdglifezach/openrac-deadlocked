/* cflags: */
/* NOTE: L10_004DBF08 by OG r10: upstream PAL twin (same code as PAL L10_004DDA90, catalogue fingerprint); EXACT with remote cc.sh, standalone, relocations checked against US retail (audit_relocs) */
/* source: upstream PAL twin src/pal/overlays/L10_004DDA90.c, function renamed to func_L10_004DBF08, otherwise unchanged */
#include "common.h"
extern s32 func_L01_004DFA38(void *object);

f32 func_L10_004DBF08(void *object)
{
    s32 active = func_L01_004DFA38(object);
    f32 result = 1.0f;
    if (active == 0)
        result = 0.0f;
    return result;
}
