/* cflags: @ee29 @eeas -O2 -G8 -fno-strict-aliasing */
/* NOTE: rac3 UYA twin port; match ignores orphan words outside the function: lead 4 B (0xCDCDCDCD link fill / preceding epilog word in the catalogue range) */

extern s32 func_0011A8A0(char *, char *);

s32 func_L00_005060BC(char ***a, char ***b) {
    char **x = *a;
    char **y = *b;
    return func_0011A8A0(x[1], y[1]);
}
