/* cflags: @ee29 @eeas -O2 -G8 -fno-strict-aliasing */
/* NOTE: rac3 UYA twin port; match ignores orphan words outside the function: lead 4 B (0xCDCDCDCD link fill / preceding epilog word in the catalogue range) */

extern s32 func_L00_00535538(s32);

s32 func_L00_0052D6F4(s32 **p) {
    return func_L00_00535538(*p[1]);
}
