/* cflags: @ee296 @eeas -O2 -G0 -fno-strict-aliasing */
/* NOTE: rac3 UYA twin port; match ignores orphan words outside the function: lead 4 B (0xCDCDCDCD link fill / preceding epilog word in the catalogue range) and tail 4 B (alignment nop) */

extern s32 D_00498C88;
extern s32 D_00498D84;
extern void func_00126BD0(s32);

s32 func_L00_004F3E9C(void) {
    func_00126BD0(D_00498C88);
    D_00498D84 = -1;
    return 0;
}
