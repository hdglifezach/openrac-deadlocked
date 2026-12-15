/* cflags: @ee29 @eeas -O2 -G8 -fno-strict-aliasing */
/* NOTE: rac3 UYA twin port; match ignores orphan words outside the function: lead 4 B (0xCDCDCDCD link fill / preceding epilog word in the catalogue range) */

extern s32 func_L00_005083B8(void);

s32 func_L00_00508384(s32 arg0) {
    if (arg0 == 0x301) {
        return func_L00_005083B8();
    }
    return 0;
}
