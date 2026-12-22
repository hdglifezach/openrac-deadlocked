/* cflags: @ee296 -O2 -G0 */
/* NOTE: @ee296, verified with real ee-gcc 2.96 (vpscheck296.sh) */
/* source: upstream PAL twin src/pal/overlays/l00_multiplayer_menu/L00_00534530.c (same code as PAL L00_00534530, catalogue fingerprint), function renamed to func_L00_00534030, otherwise unchanged; relocations checked against US retail (audit_relocs) */
#include "common.h"
extern s32 func_L00_00546108(u32 offset, void *arg4, void *arg5);
s32 func_L00_00534030(u32 *start, u32 *end, u32 *base, void *arg4, void *arg5) {
    while ((s32)start < (s32)end) {
        if (func_L00_00546108((u32)start - (u32)base, arg4, arg5) > 0) {
            *start ^= 0x09F8ED17;
        }
        start++;
    }
    return 0;
}
