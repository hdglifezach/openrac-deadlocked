/* cflags: -O2 -G8 -Wuninitialized */
/* NOTE: L41_00443898 by OG r10: upstream PAL twin (same code as PAL L41_00444998, catalogue fingerprint); EXACT with remote cc.sh, standalone, relocations checked against US retail (audit_relocs) */
/* source: upstream PAL twin src/pal/overlays/l41_battledome_tower/L41_00444998.c, function renamed to func_L41_00443898, symbols renamed to NTSC: D_0021E714->D_0021E694, D_L41_00221A10->D_L41_00221960 */
#define D_L41_00221A10 D_L41_00221960
#include "common.h"
#include "pal/l41_descriptor_state.h"

extern s32 D_0021E694;
extern char D_00386050[];

void *func_L41_00443898(s32 arg0, s32 arg1, s32 *arg2)
{
    if (D_0021E694 != 1 || D_L41_00221A10 == NULL)
        return 0;
    if (arg1 == 0) {
        *arg2 = 20;
        return D_00386050;
    }
    return 0;
}
