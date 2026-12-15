/* cflags: -fno-cse-follow-jumps */
/* NOTE: L41_004464B8 by OG r10: upstream PAL twin (same code as PAL L41_004475C0, catalogue fingerprint); EXACT with remote cc.sh, standalone, relocations checked against US retail (audit_relocs) */
/* source: upstream PAL twin src/pal/overlays/l41_battledome_tower/L41_004475C0.c, function renamed to func_L41_004464B8, symbols renamed to NTSC: D_0021E714->D_0021E694, D_0021E078->D_0021DFF0 */
#define D_0021E078 D_0021DFF0
#include "common.h"

#include "pal/mask_state.h"

extern s32 D_0021E694;

/* Check the global enable state and the object's mode. */
s32 func_L41_004464B8(void *arg0)
{
    s32 mode = D_0021E694;
    register s32 result;
    if (mode != 1 || ((u8 *)D_0021E078)[0x32] == 0) {
        return 0;
    }
    result = mode;
    if (arg0 == NULL) {
        result = 0;
        return result;
    }
    if (*(s32 *)((u8 *)arg0 + 0x2F14) != 1) {
        result = 0;
    }
    return result;
}
