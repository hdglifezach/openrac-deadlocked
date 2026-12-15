/* cflags: @ee29 @eeas -O2 -G8 -fno-strict-aliasing */
/* NOTE: rac3 UYA twin port; match ignores orphan words outside the function: lead 4 B (0xCDCDCDCD link fill / preceding epilog word in the catalogue range) */

/* OpenSSL 0.9.6 X509_STORE_set_default_paths (x509_d2.c), X509_LOOKUP_load_file/add_dir inlined as macros */
extern void *func_L00_0053CF40(void);
extern void *func_L00_0053C890(void);
extern void *func_L00_00541CF8(void *, void *);
extern s32 func_L00_00541C78(void *, s32, char *, s32, char **);
extern void func_L00_00519EC8(void);

s32 func_L00_0052DFAC(void *ctx) {
    void *lookup;

    lookup = func_L00_00541CF8(ctx, func_L00_0053CF40());
    if (lookup == 0) return 0;
    func_L00_00541C78(lookup, 1, 0, 3, 0);

    lookup = func_L00_00541CF8(ctx, func_L00_0053C890());
    if (lookup == 0) return 0;
    func_L00_00541C78(lookup, 2, 0, 3, 0);

    func_L00_00519EC8();
    return 1;
}
