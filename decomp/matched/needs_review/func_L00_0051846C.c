/* cflags: @ee29 @eeas -O2 -G8 -fno-strict-aliasing */
/* NOTE: rac3 UYA twin port; match ignores orphan words outside the function: lead 4 B (0xCDCDCDCD link fill / preceding epilog word in the catalogue range) */

extern s32 func_L00_005184C8(void *);

typedef struct {
    s32 pad0[2];
    s32 unk8;
    s32 unkC;
} T_004DC670;

typedef struct {
    T_004DC670 *unk0;
    s32 pad4[31];
    s32 unk80;
} S_004DC670;

s32 func_L00_0051846C(void *a0) {
    s32 ret = func_L00_005184C8(a0);
    if (ret == 0) {
        (*(S_004DC670 **)((char *)a0 + 0x1C))->unk0->unk8 = 0x18;
        (*(S_004DC670 **)((char *)a0 + 0x1C))->unk80 = 0x18;
        (*(S_004DC670 **)((char *)a0 + 0x1C))->unk0->unkC = 8;
    }
    return ret;
}
