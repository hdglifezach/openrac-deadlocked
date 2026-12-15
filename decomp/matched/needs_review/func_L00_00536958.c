/* cflags: @ee29 @eeas -O2 -G8 -fno-strict-aliasing */
/* NOTE: UYA twin port: rac3 func_L39_004FAB48 (L39) via speedup/port_full.py; names from relocations vs retail. Retail range ends with 1 link-fill word(s) 0xCDCDCDCD that the function itself does not contain (ignored). */

typedef struct {
    s32 num;
    void **data;
} S_STACK_004FA638;

typedef struct {
    s32 length;
    u8 *data;
} S_BUF_004FA638;

typedef struct {
    s32 f0;
    S_STACK_004FA638 *entries;
    s32 modified;
    S_BUF_004FA638 *bytes;
} S_NAME_004FA638;

extern void D_00536A10(void *);

extern void func_L00_00536958(S_NAME_004FA638 *);

/* OpenSSL X509_NAME_free: sibling call j func_004BEF28 = ee-gcc 2.9 library code */
extern void func_L00_00516F68(S_BUF_004FA638 *);
extern void func_L00_00508310(S_STACK_004FA638 *, void (*)(void *));
extern void func_L00_004FAD28(void *);

void func_L00_00536958(S_NAME_004FA638 *a) {
    func_L00_00516F68(a->bytes);
    func_L00_00508310(a->entries, D_00536A10);
    func_L00_004FAD28(a);
}
