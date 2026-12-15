/* cflags: @ee296 -O2 -G0 -fno-strict-aliasing */
/* NOTE: @ee296, verified with real ee-gcc 2.96 (vpscheck296.sh) */
/* source: upstream PAL twin src/pal/game/003FE6F0.c (same code as PAL 003FE6F0, catalogue fingerprint), function renamed to func_003FE6F0, otherwise unchanged; relocations checked against US retail (audit_relocs) */
#include "common.h"

typedef struct { s32 f0; s32 f4; } Pair;
typedef struct { char _p0[0xC]; s32 fC; Pair *f10; } Type1;
extern s32 func_003FEB00(Type1 *, Pair **, s32);

// Grows the pair array by one slot and appends (a, b) when the growth succeeds.
s32 func_003FE6F0(Type1 *o, s32 a, s32 b) {
    Pair **p = &o->f10;
    s32 r = func_003FEB00(o, p, o->fC * 8 + 8);
    if (r == 0) {
        (*p)[o->fC].f0 = a;
        (*p)[o->fC].f4 = b;
        o->fC++;
    }
    return r;
}
