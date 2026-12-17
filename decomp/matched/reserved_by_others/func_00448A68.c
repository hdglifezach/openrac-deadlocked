/* cflags: */
/* NOTE: 00448A68 by OG r10: upstream PAL twin (same code as PAL 004490A8, catalogue fingerprint); EXACT with remote cc.sh, standalone, relocations checked against US retail (audit_relocs) */
/* source: upstream PAL twin src/pal/game/004490A8.c, function renamed to func_00448A68, otherwise unchanged */
#include "common.h"
extern s32 D_0021EE48;
s32 func_00448A68(s32 index)
{
    s32 selector = D_0021EE48;
    if (index == 4)
        return 0;
    if (selector == 1)
        goto single;
    if (selector < 2)
        goto zero;
    if (selector != 2) {
        if (selector != 3)
            goto zero;
        switch (index) {
        case 3: return 9;
        case 2: return 8;
        case 1: return 7;
        case 0: return 6;
        default: break;
        }
    }
    if (index == 1)
        goto fourth;
    if (index < 2)
        goto third;
    if (index != 2)
        goto third;
    return 5;
fourth:
    return 4;
third:
    return 3;
single:
    if (index == 0)
        goto first;
    if (index == selector)
        return 2;
first:
    return 1;
zero:
    return 0;
}
