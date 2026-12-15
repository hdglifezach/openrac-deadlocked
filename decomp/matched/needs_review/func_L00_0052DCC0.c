/* cflags: @ee29 @eeas -O2 -G8 -fno-strict-aliasing */
/* NOTE: UYA twin port: rac3 func_L39_004F1EC0 (L39) via speedup/port_full.py; names from relocations vs retail. Retail range ends with 1 link-fill word(s) 0xCDCDCDCD that the function itself does not contain (ignored). */

/* OpenSSL 0.9.6 X509_STORE_CTX_cleanup (x509_vfy.c) */
typedef struct {
    void *ctx;
    s32 current_method;
    void *cert;
    void *untrusted;
    s32 purpose;
    s32 trust;
    s32 check_time;
    void *chain;
    s32 pad20[3];
    struct { void *sk; s32 dummy; } ex_data;
} CTX_004F1EC0;

extern void func_L00_00508310(void *, void *);
extern void func_L00_00530618(void *);
extern void func_L00_0051AC70(void *, void *, void *);
extern void *D_004A1B00 __attribute__((section(".data")));
extern void *func_0011A518(void *, s32, u32);

void func_L00_0052DCC0(CTX_004F1EC0 *ctx) {
    if (ctx->chain != 0) {
        func_L00_00508310(ctx->chain, func_L00_00530618);
        ctx->chain = 0;
    }
    func_L00_0051AC70(D_004A1B00, ctx, &ctx->ex_data);
    func_0011A518(&ctx->ex_data, 0, 8);
}
