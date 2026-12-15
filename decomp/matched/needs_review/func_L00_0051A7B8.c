/* cflags: @ee29 @eeas -O2 -G8 -fno-strict-aliasing */
/* NOTE: UYA twin port: rac3 func_L39_004DE9B8 (L39) via speedup/port_full.py; names from relocations vs retail. Retail range ends with 1 link-fill word(s) 0xCDCDCDCD that the function itself does not contain (ignored). */

extern void func_0011A518(void *, s32, s32);
extern void func_L00_004FAD28(void *);

typedef struct S_004DE9B8 {
    s32 f0;
    s32 f4;
    s32 len;
    void *buf;
} S_004DE9B8;

void func_L00_0051A7B8(S_004DE9B8 *p) {
    if (p->buf != 0) {
        func_0011A518(p->buf, 0, p->len);
        func_L00_004FAD28(p->buf);
    }
    func_L00_004FAD28(p);
}
