/* cflags: @ee296 -Os -G0 -mno-split-addresses */
/* NOTE: @ee296, verified with real ee-gcc 2.96 (vpscheck296.sh) */
/* hand decomp by OG r9 worker */
typedef struct { s32 f0; } Sub;
typedef struct { char _p0[0x80]; Sub *f80; } Obj;
extern f32 func_01EFB224(Obj *, s32, s32, s32, s32);

s32 func_01EFB4E8(Obj *o, s32 a, s32 b, s32 c, f32 lim) {
    s32 r = 0;
    if (lim < func_01EFB224(o, o->f80->f0, a, b, c)) {
        r = 1;
    }
    return r;
}
