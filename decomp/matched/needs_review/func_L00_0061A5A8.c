/* cflags: -mvu0-use-vf0-vf2 -O2 -G8 -fopt-stack -mno-check-zero-division */
/* NOTE: UYA twin port: rac3 func_L01_00474328 (L01) via speedup/port_full.py; names from relocations vs retail. Catalogue range starts 8 bytes early (previous function epilogue delay slot + nop: addiu sp + nop), ignored. */

#include "vu0.h"
extern s32 func_L00_005BC9B8(void *);

typedef struct Ops_45E458 Ops_45E458;
typedef struct {
    s32 pad;
    Ops_45E458 *ops;
} Sub_45E458;
struct Ops_45E458 {
    s32 pad[5];
    void (*fn)(u8 *a0, Sub_45E458 *s);
};

extern s32 func_L00_005BC9B8(void *p);
extern void func_L00_00607960(u8 *a0);

void func_L00_0061A5A8(u8 *a0)
{
    Sub_45E458 *s = (Sub_45E458 *)(a0 + 32);

    if (s != 0) {
        if (func_L00_005BC9B8(a0 + 10)) {
            func_L00_00607960(a0);
        } else if (s->ops != 0) {
            s->ops->fn(a0, s);
        }
    }
}
