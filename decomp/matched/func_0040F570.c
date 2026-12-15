/* cflags: @ee296 -O2 -G0 -fno-strict-aliasing */
/* NOTE: @ee296, verified with real ee-gcc 2.96 (vpscheck296.sh) */
/* source: upstream PAL twin src/pal/game/0040F570.c (same code as PAL 0040F570, catalogue fingerprint), function renamed to func_0040F570, otherwise unchanged; relocations checked against US retail (audit_relocs) */
#include "common.h"

typedef struct {
    s32 f0;
    s32 f4;
    u64 *f8;
} Type1;

extern s32 func_004105C0(s32, Type1 *);

s32 func_0040F570(u64 value, Type1 *num) {
    s32 err;

    if (num->f0 <= 0) {
        err = func_004105C0(2, num);
        if (err != 0) {
            return err;
        }
    }
    num->f8[0] = value;
    num->f4 = 1;
    return 0;
}
