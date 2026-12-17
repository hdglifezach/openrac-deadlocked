/* cflags: -fno-schedule-insns */
/* NOTE: L00_00531370 by OG r10: upstream PAL twin (same code as PAL L00_00531870, catalogue fingerprint); EXACT with remote cc.sh, standalone, relocations checked against US retail (audit_relocs) */
/* source: upstream PAL twin src/pal/overlays/l00_multiplayer_menu/L00_00531870.c, function renamed to func_L00_00531370, otherwise unchanged */
#include "common.h"

s32 func_L00_00531370(void *object, s32 *output) {
    s32 value = *(s32 *)((u8 *)object + 12);
    *output = value;
    return value != 0 ? 0 : 11;
}
