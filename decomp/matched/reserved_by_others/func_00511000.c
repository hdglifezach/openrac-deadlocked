/* cflags: */
/* NOTE: 00511000 by OG r10: upstream PAL twin (same code as PAL 005120D8, catalogue fingerprint); EXACT with remote cc.sh, standalone, relocations checked against US retail (audit_relocs) */
/* source: upstream PAL twin src/pal/game/005120D8.c, function renamed to func_00511000, symbols renamed to NTSC: D_001721E0->D_00172160 */
#define D_001721E0 D_00172160
#include "common.h"

#include "pal/profile_001721E0.h"

s32 func_00511000(s32 id) {
    s32 i;

    for (i = 0; i < D_001721E0.f1C; i++) {
        if ((&D_001721E0.f228)[i] == id) {
            return 1;
        }
    }
    return 0;
}
