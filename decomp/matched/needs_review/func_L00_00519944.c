/* cflags: @ee29 @eeas -O2 -G8 -fno-strict-aliasing */
/* NOTE: rac3 UYA twin port; match ignores orphan words outside the function: lead 4 B (0xCDCDCDCD link fill / preceding epilog word in the catalogue range) */

extern char *func_L00_00519944(char *);

extern s32 D_0051B2A8();
extern char *func_L00_0053D1F0();
extern char *func_L00_00535088(s32 (*i2d)(), char *(*d2i)(), char *x);

char *func_L00_00519944(char *x) {
    return func_L00_00535088(D_0051B2A8, func_L00_0053D1F0, x);
}
