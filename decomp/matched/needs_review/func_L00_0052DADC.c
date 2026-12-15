/* cflags: @ee29 @eeas -O2 -G8 -fno-strict-aliasing */
/* NOTE: rac3 UYA twin port; match ignores orphan words outside the function: lead 4 B (0xCDCDCDCD link fill / preceding epilog word in the catalogue range) */

/* OpenSSL 0.9.6 X509_STORE_CTX_get_ex_new_index (x509_vfy.c) */
extern void *D_004A1B00 __attribute__((section(".data")));
extern s32 D_004A1B04 __attribute__((section(".data")));
extern s32 func_L00_0051AA08(s32, void **, s32, void *, void *, void *, void *);

s32 func_L00_0052DADC(s32 argl, void *argp, void *new_func, void *dup_func, void *free_func) {
    D_004A1B04++;
    return func_L00_0051AA08(D_004A1B04 - 1, &D_004A1B00, argl, argp, new_func, dup_func, free_func);
}
