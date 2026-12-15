/* cflags: @ee29 @eeas -O2 -G8 -fno-strict-aliasing */
/* NOTE: rac3 UYA twin port; match ignores orphan words outside the function: lead 4 B (0xCDCDCDCD link fill / preceding epilog word in the catalogue range) */

extern s32 func_L00_00519974(void *);

/* OpenSSL's DSA_size (crypto/dsa/dsa_lib.c) */
typedef struct {
    s32 length;
    s32 type;
    u8 *data;
    long flags;
} ASN1I_004DDB78;

extern s32 func_L00_00537F68(void *);
extern s32 func_L00_00535150(void *, u8 **);
extern s32 func_L00_00535FB0(s32 constructed, s32 length, s32 tag);

s32 func_L00_00519974(void *r) {
    s32 ret, i;
    ASN1I_004DDB78 bs;
    u8 buf[4];

    i = func_L00_00537F68(((void **)r)[4]);
    bs.length = (i + 7) / 8;
    bs.data = buf;
    bs.type = 2;
    buf[0] = 0xFF;
    i = func_L00_00535150(&bs, 0);
    i += i;
    ret = func_L00_00535FB0(1, i, 0x10);
    return ret;
}
