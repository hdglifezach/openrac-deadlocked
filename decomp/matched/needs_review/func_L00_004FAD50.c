/* cflags: @ee29 @eeas -O2 -G8 -fno-strict-aliasing */
/* NOTE: rac3 UYA twin port; match ignores orphan words outside the function: lead 8 B (0xCDCDCDCD link fill / preceding epilog word in the catalogue range) */

/* OpenSSL's ssl23 get-method by version: SSL2_VERSION, SSL3_VERSION, TLS1_VERSION */
extern void *func_L00_004FBD90(void);
extern void *func_L00_00502050(void);
extern void *func_L00_005083B8(void);

void *func_L00_004FAD50(s32 ver) {
    if (ver == 2) {
        return func_L00_004FBD90();
    } else if (ver == 0x300) {
        return func_L00_00502050();
    } else if (ver == 0x301) {
        return func_L00_005083B8();
    } else {
        return 0;
    }
}
