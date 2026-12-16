/* cflags: @ee296 -Os -G0 -mno-split-addresses */
#include "common.h"
/* r9 draft (OG decomp r9): SIZE. Retail copies h into v0 before the == 0 test, keeps &e[i].a (s1) and &e[i].b (s0, built as (t+4)+i*8) and zeroes each twice; ours strength-reduces. -Os / -mno-split-addresses no help. @ee296: check with speedup/r9/c96.py (real ee-gcc 2.96 + real ee-as on the VPS), not cc.sh */
typedef struct { void *a; void *b; } Pair;
typedef struct { Pair e[128]; s32 n; } Tab;
extern s32 func_01EEE13C(void);
extern void func_01EF0550(s32, void *);

static inline s32 get_heap(s32 heap) {
    return heap != 0 ? heap : func_01EEE13C();
}

void func_01EF24D4(Tab *t, s32 heap) {
    s32 i;
    s32 h;

    h = get_heap(heap);
    for (i = 0; i < t->n; i++) {
        func_01EF0550(h, t->e[i].a);
        t->e[i].a = 0;
        func_01EF0550(h, t->e[i].b);
        t->e[i].b = 0;
        t->e[i].a = 0;
        t->e[i].b = 0;
    }
    t->n = 0;
}
