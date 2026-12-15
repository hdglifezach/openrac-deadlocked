/* cflags: @ee29 -O2 -G0 */
/* NOTE: L00_00528B80 by OG r10: upstream PAL twin (same code as PAL L00_00529080, catalogue fingerprint); EXACT with remote cc.sh, standalone, relocations checked against US retail (audit_relocs) */
/* source: upstream PAL twin src/pal/overlays/l00_multiplayer_menu/L00_00529080.c, function renamed to func_L00_00528B80, otherwise unchanged */
#include "common.h"

extern const u8 D_L00_004AF830[];

s32 func_L00_00528B80(const u8 *key) {
    u32 i = 0;

    do {
        u8 value = key[i];
        if (value != D_L00_004AF830[value])
            return 0;
    } while (++i < 8);
    return 1;
}
