/* cflags: @ee29 @eeas -O2 -G8 -fno-strict-aliasing */
/* NOTE: rac3 UYA twin port; match ignores orphan words outside the function: lead 4 B (0xCDCDCDCD link fill / preceding epilog word in the catalogue range) */

typedef struct {
    s32 f0;
    s32 f4;
    s32 f8;
    s32 fC;
    s32 f10;
    s32 f14;
    s32 f18;
    s32 f1C;
    s32 f20;
    s32 f24;
    s32 f28;
    s32 f2C;
    s32 references;
} S_0050C0B8;

extern void *func_L00_004FACD8(s32);

S_0050C0B8 *func_L00_00547EC4(void) {
    S_0050C0B8 *r = func_L00_004FACD8(sizeof(S_0050C0B8));
    r->f0 = 0;
    r->f4 = 0;
    r->f8 = 1;
    r->fC = 0;
    r->f10 = 0;
    r->f14 = 0;
    r->f18 = 0;
    r->f1C = 0;
    r->f20 = 0;
    r->f24 = 0;
    r->f2C = 0;
    r->f28 = 1;
    r->references = 1;
    return r;
}
