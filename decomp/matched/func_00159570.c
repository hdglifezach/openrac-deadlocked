/* cflags: -O2 -G8 -mno-split-addresses */
/* NOTE: 00159570 by OG r7: D_0021DCB4 defined in .sdata in the file ($gp, R6 recipe); retail's la+lw 0x10(v1) comes from a volatile pointer read with -mno-split-addresses (a plain read folds to lui+lw); EXACT with remote cc.sh, standalone */
s32 D_0021DCB4 = 1;
extern s32 D_001C1F80[];
extern s32 func_00137FB0(void);

s32 func_00159570(void) {
    volatile s32 *p;

    if (D_0021DCB4 == 0) {
        return func_00137FB0();
    }
    p = D_001C1F80;
    return p[4];
}
