/* cflags: @ee29 @eeas -O2 -G8 -fno-strict-aliasing */
/* NOTE: rac3 UYA twin port; match ignores orphan words outside the function: lead 4 B (0xCDCDCDCD link fill / preceding epilog word in the catalogue range) and tail 4 B (alignment nop) */

typedef struct {
    s32 f0;
    void *f4;
} T_004DBA18;
typedef struct {
    char _p0[0x14];
    s32 f14;
    char _p18[0x4];
    T_004DBA18 *f1C;
} S_004DBA18;
typedef struct {
    u32 len;
    u8 *data;
} K_004DBA18;
extern s32 func_L00_00519490(void *, s32);
extern s32 func_L00_0051B060(void *, u8 *, s32, s32);

s32 func_L00_00517814(S_004DBA18 *arg0, K_004DBA18 *key) {
    s32 ret = 0;
    u8 *data;
    u32 len;

    if (!func_L00_00519490(arg0->f1C->f4, arg0->f1C->f0)) {
        ret = 0x2711;
    } else if (arg0->f14 == 3) {
        data = 0;
        len = 0;
        if (key != 0) {
            len = key->len;
            if (len > 0x40) {
                ret = 0x2726;
                goto out;
            }
            data = key->data;
        }
        ret = 0;
        if (!func_L00_0051B060(arg0->f1C, data, len, arg0->f1C->f0)) {
            ret = 0x2711;
        }
    }
out:
    return ret;
}
