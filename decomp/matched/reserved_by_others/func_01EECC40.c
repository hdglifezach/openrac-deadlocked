/* cflags: @ee296 -Os -G0 */
/* NOTE: @ee296, verified with real ee-gcc 2.96 (vpscheck296.sh) */
/* hand decomp by OG r9 worker */
typedef struct Obj Obj;
typedef struct { char _p0[0x44]; void (*f44)(Obj *, s32, s32, s32, s32, s32, s32, s32, f32, f32, f32, f32, f32); } VT;
struct Obj { VT *vt; };

void func_01EECC40(Obj *o, s32 a, s32 b, f32 x, f32 y, f32 z, f32 w) {
    o->vt->f44(o, 0, a, b, 1, 0, 0, 0, x, y, z, w, 200000.0f);
}
