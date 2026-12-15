/* cflags: @ee296 -Os -G0 -falign-jumps=1 -mno-split-addresses */
/* NOTE: @ee296, verified with real ee-gcc 2.96 (vpscheck296.sh) */
/* hand decomp by OG r9 worker: bounded string copy with three asserts; the loop keeps p = dst + i and s = src + i as separate pointers (lb for the test, lbu for the copy); -Os */
extern char D_0019C3A8[];
extern void func_01F0C090(char *, s32);

char *func_01EEDDB0(char *dst, const char *src, u32 n) {
    u32 i = 0;
    if (src == 0) {
        func_01F0C090(D_0019C3A8, 0x44);
    }
    if (dst == 0) {
        func_01F0C090(D_0019C3A8, 0x45);
    }
    if (n == 0) {
        func_01F0C090(D_0019C3A8, 0x48);
    }
    for (;;) {
        char *p = dst + i;
        const char *s;
        if (i >= n) {
            p[-1] = 0;
            break;
        }
        s = src + i;
        i++;
        if (*s == 0) {
            *p = 0;
            break;
        }
        *p = *s;
    }
    return dst;
}
