/* cflags: @ee296 -O2 -G0 */
/* NOTE: @ee296, verified with real ee-gcc 2.96 (vpscheck296.sh) */
/* source: upstream PAL twin src/pal/overlays/l00_multiplayer_menu/L00_005339D0.c (same code as PAL L00_005339D0, catalogue fingerprint), function renamed to func_L00_005334D0, otherwise unchanged; relocations checked against US retail (audit_relocs) */
#include "common.h"

/* Return the number of bytes before the string terminator. */
static inline s32 byte_string_length(const s8 *text)
{
    const s8 *start = text;
    if (*text != 0) {
        do {
            ++text;
        } while (*text != 0);
    }
    return text - start;
}


s32 func_L00_005334D0(const s8 *text)
{
    return byte_string_length(text);
}
