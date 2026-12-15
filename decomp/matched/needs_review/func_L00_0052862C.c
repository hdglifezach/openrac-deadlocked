/* cflags: -O2 -G8 -fopt-stack -mno-check-zero-division */
/* NOTE: rac3 UYA twin port; match ignores orphan words outside the function: lead 4 B (0xCDCDCDCD link fill / preceding epilog word in the catalogue range) */

extern s32 func_0011A2DC(void *, void *, s32);

s32 func_L00_0052862C(u8 *a, u8 *b) {
    if (*(s32 *)a != *(s32 *)b || *(s32 *)(a + 0x44) != *(s32 *)(b + 0x44)) {
        return 1;
    }
    return func_0011A2DC(a + 0x48, b + 0x48, *(s32 *)(a + 0x44));
}
