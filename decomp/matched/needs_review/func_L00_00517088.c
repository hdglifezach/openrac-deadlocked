/* cflags: @ee29 @eeas -O2 -G8 -fno-strict-aliasing */
/* NOTE: rac3 UYA twin port; match ignores orphan words outside the function: lead 8 B (0xCDCDCDCD link fill / preceding epilog word in the catalogue range) and tail 4 B (alignment nop) */

typedef struct {
    u32 f0;
    s32 f4;
    s32 f8;
} S_004DB298_src;

typedef struct {
    s32 f0;
    s32 f4;
    u64 f8;
    s32 f10;
} S_004DB298_out;

extern S_004DB298_src *func_L00_0052D4B0(void *);

s32 func_L00_00517088(void *a, S_004DB298_out *out) {
    S_004DB298_src *p;
    s32 r = 0;

    p = func_L00_0052D4B0(a);
    if (p != 0 && out != 0) {
        out->f8 = p->f0;
        out->f10 = p->f8;
        out->f0 = p->f4;
        r = 1;
    }
    return r;
}
