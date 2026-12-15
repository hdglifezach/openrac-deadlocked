/* cflags: @ee296 -O2 -G0 */
/* NOTE: @ee296, verified with real ee-gcc 2.96 (vpscheck296.sh) */
/* source: upstream PAL twin src/pal/overlays/l00_multiplayer_menu/L00_00533988.c (same code as PAL L00_00533988, catalogue fingerprint), function renamed to func_L00_00533508, otherwise unchanged; relocations checked against US retail (audit_relocs) */
#include "common.h"

s32 func_L00_00533508(const s8 *left, const s8 *right)
{
    while (*left != 0 && *left == *right) {
        ++left;
        ++right;
    }
    return (u8)*left - (u8)*right;
}

