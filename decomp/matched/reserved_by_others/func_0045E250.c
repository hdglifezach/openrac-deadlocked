/* cflags: */
/* NOTE: 0045E250 by OG r10: upstream PAL twin (same code as PAL 0045EA68, catalogue fingerprint); EXACT with remote cc.sh, standalone, relocations checked against US retail (audit_relocs) */
/* source: upstream PAL twin src/pal/game/0045EA68.c, function renamed to func_0045E250, otherwise unchanged */
#include "common.h"

extern u16 D_001F7810[];
extern s32 D_0021DEFC;
extern s32 func_0045E740(s32);
extern s32 func_0045E770(s32);

// MRU list
s32 func_0045E250(s32 id) {
    s32 i;
    u16 key;

    if (func_0045E740(id) != 0) {
        return 0;
    }
    if (func_0045E770(id) != 0) {
        return 0;
    }
    key = id;
    for (i = 0; D_001F7810[i] != key && i < D_0021DEFC; i++) {
    }
    if (i < D_0021DEFC) {
        for (; i < D_0021DEFC - 1; i++) {
            D_001F7810[i] = D_001F7810[i + 1];
        }
        D_001F7810[i] = 0;
        D_0021DEFC--;
    }
    D_001F7810[D_0021DEFC++] = key;
    return 1;
}
