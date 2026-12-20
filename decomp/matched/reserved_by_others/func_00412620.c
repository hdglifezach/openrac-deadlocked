/* cflags: @ee296 -O2 -G0 -fno-strict-aliasing */
/* NOTE: @ee296, verified with real ee-gcc 2.96 (vpscheck296.sh) */
/* source: upstream PAL twin src/pal/game/00412620.c (same code as PAL 00412620, catalogue fingerprint), function renamed to func_00412620, otherwise unchanged; relocations checked against US retail (audit_relocs) */
#include "common.h"

typedef struct {
    s32 f0;
    s32 len;
    u64 *digits;
} Type1;

/* Subtracts the number b from a in place, 64-bit digit by digit with borrow; returns 0x109 when b has more
 * digits than a or the result is negative, else drops a's leading zero digits and returns 0. */
s32 func_00412620(Type1 *b, Type1 *a) {
    u64 *ad = a->digits;
    u64 *bd = b->digits;
    s32 blen = b->len;
    s32 alen = a->len;
    s32 borrow = 0;
    s32 i;
    s32 j;
    u64 x;

    if (alen < blen) {
        return 0x109;
    }
    for (i = 0; i < blen; i++) {
        x = ad[i];
        ad[i] = x - bd[i];
        borrow = x < ad[i];
        if (borrow) {
            for (j = i + 1; j < alen; j++) {
                x = ad[j];
                ad[j] = x - 1;
                borrow = x < ad[j];
                if (!borrow) {
                    break;
                }
            }
        }
    }
    if (borrow) {
        return 0x109;
    }
    while (a->digits[a->len - 1] == 0 && a->len >= 2) {
        a->len--;
    }
    return 0;
}
