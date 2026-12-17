/* cflags: @divpad -ffast-math */
/* NOTE: 0043A760 by OG r10: upstream PAL twin (same code as PAL 0043AD58, catalogue fingerprint); EXACT with remote cc.sh, standalone, relocations checked against US retail (audit_relocs) */
/* source: upstream PAL twin src/pal/game/0043AD58.c, function renamed to func_0043A760, otherwise unchanged */
#include "common.h"

#define MIN(a, b) ((a) < (b) ? (a) : (b))
#define MAX(a, b) ((a) > (b) ? (a) : (b))

extern s32 D_001721F4[];
extern s32 D_0021DE28;

f32 func_0043A760(f32 *v, f32 cur, f32 target, f32 k, f32 damp, f32 limit) {
    f32 d = target - cur;
    f32 a;

    if (D_001721F4[0] >= 2 && D_0021DE28 == 1) {
        f32 fps = 30.0f;

        k = k * 60.0f / fps;
        if (limit != 0.0f) {
            limit = limit * 60.0f / fps;
        }
    }
    *v = *v + (k * d - damp * *v);
    if (limit != 0.0f) {
        *v = MAX(-limit, MIN(limit, *v));
    }
    a = d < 0.0f ? -d : d;
    *v = MAX(-a, MIN(a, *v));
    return cur + *v;
}
