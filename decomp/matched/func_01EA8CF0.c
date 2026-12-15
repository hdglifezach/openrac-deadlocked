/* cflags: @ee296 -O2 -G0 */
/* NOTE: @ee296, verified with real ee-gcc 2.96 (vpscheck296.sh) */
/* source: upstream PAL twin src/pal/net/01EA8CF0.c, unchanged; main (NTSC) retail bytes are identical (r9) */
#include "common.h"

typedef struct {
    f64 f0;
    f64 f8;
} Type3;
typedef struct {
    s32 f0;
    void *f4;
    void (*f8)(f64, s32);
} Type1;
extern s32 func_01EA7C98(void *, s32 *, s32, s32);
extern Type1 D_001B2430;

/* Drains the pending events of the queue, handing each one to the registered callback. */
s32 func_01EA8CF0(void) {
    Type3 value;
    s32 more;
    s32 extra;
    s32 err;

    extra = 0;
    more = 0;
    if (D_001B2430.f0 == 0) {
        return 5;
    }
    do {
        err = func_01EA7C98(D_001B2430.f4, &more, (s32)&value, (s32)&extra);
        if (err != 0) {
            return err;
        }
        if (more == 0) {
            break;
        }
        if (D_001B2430.f8 != 0) {
            D_001B2430.f8(value.f0, extra);
        }
    } while (more != 0);
    return 0;
}
