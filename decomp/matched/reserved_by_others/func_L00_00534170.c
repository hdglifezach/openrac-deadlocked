/* cflags: @ee296 -O2 -G0 */
/* NOTE: @ee296, verified with real ee-gcc 2.96 (vpscheck296.sh) */
/* source: upstream PAL twin src/pal/overlays/l00_multiplayer_menu/L00_00534670.c (same code as PAL L00_00534670, catalogue fingerprint), function renamed to func_L00_00534170, otherwise unchanged; relocations checked against US retail (audit_relocs) */
#include "common.h"
extern s32 func_L00_00546108(u32 offset, void *arg4, void *arg5);
s32 func_L00_00534170(u32 *start, u32 *end, u32 *base, void *arg4, void *arg5) {
    while ((s32)start < (s32)end) {
        if (func_L00_00546108((u32)start - (u32)base, arg4, arg5) > 0) {
            u32 value = *start;
            *start = (((s32)value >> 13) & 0x7FFFF) | ((value << 19) & 0xFFF80000);
        }
        start++;
    }
    return 0;
}
