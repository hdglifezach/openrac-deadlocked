/* cflags: @ee296 -O2 -G0 */
/* NOTE: @ee296, verified with real ee-gcc 2.96 (vpscheck296.sh) */
/* source: upstream PAL twin src/pal/net/01EA51A0.c, unchanged; main (NTSC) retail bytes are identical (r9) */
#include "common.h"

typedef struct Obj Obj;
typedef struct { Obj *obj; s32 f4; s32 f8; } Msg;
struct Obj {
    char _p0[0x450];
    s32 f450;
    char _p454[0x14];
    s32 f468;
};
typedef struct {
    char _p0[0x18];
    s32 (*f18)(Obj *);
    char _p1C[0x48];
    s32 (*f64)(Obj *, s32);
} Handler;

extern void *func_0011A518(void *, s32, s32);
extern void (*D_00167FDC)(Msg *);
extern s32 D_00167FE0;
extern Handler *D_00167FB0;

/* Clears bit 0 of the object's flags and posts a message with the code, or passes the code to the handler table. */
void func_01EA51A0(u16 code, Obj *o) {
    Msg m;
    if (o == 0) {
        return;
    }
    if (o->f468 == 2) {
        o->f450 &= ~1;
        if (D_00167FDC != 0) {
            func_0011A518(&m, 0, 0xC);
            m.obj = o;
            m.f4 = code;
            m.f8 = D_00167FE0;
            D_00167FDC(&m);
        }
    } else if (D_00167FB0 != 0) {
        if (D_00167FB0->f18(o)) {
            D_00167FB0->f64(o, code);
        }
    }
}
