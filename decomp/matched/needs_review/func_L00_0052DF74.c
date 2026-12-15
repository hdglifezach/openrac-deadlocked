/* cflags: @ee29 @eeas -O2 -G8 -fno-strict-aliasing */
/* NOTE: rac3 UYA twin port; match ignores orphan words outside the function: lead 4 B (0xCDCDCDCD link fill / preceding epilog word in the catalogue range) */

/* OpenSSL 0.9.6 X509_digest (x_all.c): ASN1_digest(i2d_X509, type, data, md, len) */
extern s32 D_00530260(s32, void **);
extern s32 func_L00_00534F68(s32 (*)(s32, void **), s32, s32, s32, s32);

s32 func_L00_0052DF74(s32 data, s32 type, s32 md, s32 len) {
    return func_L00_00534F68(D_00530260, type, data, md, len);
}
