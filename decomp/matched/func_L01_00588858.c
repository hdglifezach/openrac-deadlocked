/* cflags: */
/* NOTE: L01_00588858 by OG r10: upstream PAL twin (same code as PAL L01_0058CB38, catalogue fingerprint); EXACT with remote cc.sh, standalone, relocations checked against US retail (audit_relocs) */
/* source: upstream PAL twin src/pal/overlays/shared/L01_0058CB38.c, function renamed to func_L01_00588858, symbols renamed to NTSC: D_0028C0E0->D_0028BFE0, D_00222E64->D_00222D64, D_00222E14->D_00222D14, D_0028C520->D_0028C420 */
#include "common.h"

typedef s32 (*Fn438488)(s32, s32, void *);
typedef struct { s16 v[24]; } Ent_00438670;
extern Ent_00438670 D_0028C420[];
extern s32 D_00222D64;
extern u8 *D_00222D14;
extern s32 D_0028BFE0[];

/* PAL: from rac3-decomp's func_L01_0043B750 */
s32 func_L01_00588858(s32 idx, u8 *obj) {
    Ent_00438670 **slot;
    Ent_00438670 *e;
    Ent_00438670 *n;
    s32 i;
    slot = (Ent_00438670 **)((u8 *)((Ent_00438670 * *)&D_0028BFE0) + idx * 4);
    if (*slot == 0) {
        n = (Ent_00438670 *)((u8 *)D_0028C420 + (idx - D_00222D64) * 48);
        *slot = n;
        n->v[0] = ((obj - D_00222D14) >> 8) | 0x8000;
        obj[33] = idx;
        return 1;
    }
    e = (Ent_00438670 *)((u8 *)D_0028C420 + (idx - D_00222D64) * 48);
    for (i = 0; i < 23; i++) {
        if (e->v[i] & 0x8000) {
            e->v[i] &= 0x7FFF;
            i++;
            *(s16 *)((u8 *)e + i * 2) = ((obj - D_00222D14) >> 8) | 0x8000;
            obj[33] = idx;
            return 1;
        }
    }
    return 0;
}
