/* cflags: @ee29 @eeas -O2 -G8 -fno-strict-aliasing */
/* NOTE: rac3 UYA twin port; match ignores orphan words outside the function: lead 4 B (0xCDCDCDCD link fill / preceding epilog word in the catalogue range) and tail 4 B (alignment nop) */

extern void *func_L00_0051AE10(void);
extern void func_L00_0051AEE0(void *);

typedef struct {
    s32 pad[8];
    s32 (*unk20)(void);
} V_004DC938;

typedef struct {
    s32 pad0;
    V_004DC938 *unk4;
    s32 pad8[5];
    s32 *unk1C;
} S_004DC938;

s32 func_L00_00518734(void *a0) {
    S_004DC938 *s = (S_004DC938 *)a0;
    s32 ret;
    s32 r;
    if (s->unk1C != 0) {
        func_L00_0051AEE0(s->unk1C);
        s->unk1C = 0;
    }
    s->unk1C = func_L00_0051AE10();
    if (s->unk1C == 0) {
        ret = 0x2715;
    } else {
        r = s->unk4->unk20();
        *s->unk1C = r;
        ret = 0x2711;
        if (r != 0) {
            ret = 0;
        }
    }
    return ret;
}
