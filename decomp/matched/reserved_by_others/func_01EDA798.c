/* cflags: @ee296 -O2 -G0 */
/* NOTE: @ee296, verified with real ee-gcc 2.96 (vpscheck296.sh) */
/* source: upstream PAL twin src/pal/net/01EDA798.c, unchanged; main (NTSC) retail bytes are identical (r9) */
#include "common.h"

typedef struct { char _p0[4]; u16 f4; char _p6[2]; s32 *f8; } Tab;
typedef struct { s32 a; s32 b; } Pair;

extern Pair D_001990B8;

/* Returns word i of the table paired with arg2, or the default pair when the table is null or i is out of range. */
Pair func_01EDA798(Tab *t, u16 i, s32 a2) {
    Pair r;
    if (t == 0) {
        return D_001990B8;
    }
    if (i >= t->f4) {
        return D_001990B8;
    }
    r.a = t->f8[i];
    r.b = a2;
    return r;
}
