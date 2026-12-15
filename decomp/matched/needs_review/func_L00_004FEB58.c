/* cflags: @ee29 @eeas -O2 -G8 -fno-strict-aliasing */
/* NOTE: UYA twin port: rac3 func_L39_004C2D60 (L39) via speedup/port_full.py; names from relocations vs retail. Catalogue range starts 8 bytes early (previous function epilogue delay slot + nop: addiu sp + nop), ignored. */

typedef struct {
    u8 pad0[0x10C];
    s32 alert_dispatch;
} S3_004C2D60;
typedef struct {
    u8 pad0[0x2C];
    s32 shutdown;
    s32 state;
    u8 pad34[0x20];
    S3_004C2D60 *s3;
} S_004C2D60;

extern s32 func_L00_004FFC28(void *, s32, s32, s32);
extern s32 func_L00_00505D50(void *, s32, s32);
extern s32 func_L00_00505E00(void *);
extern s32 func_L00_00505478(void *, s32, void *, s32);

s32 func_L00_004FEB58(S_004C2D60 *s) {
    s32 ret;

    if ((func_L00_004FFC28(s, 0x20, 0, 0) & 0x20000)
        || (s->state == 0x4000 && (func_L00_004FFC28(s, 0x20, 0, 0) & 0x40000))) {
        s->shutdown = 3;
        return 1;
    }
    if (!(s->shutdown & 1)) {
        s->shutdown |= 1;
        ret = func_L00_00505D50(s, 1, 0);
        if (ret <= 0) {
            return ret;
        }
    } else if (s->s3->alert_dispatch) {
        ret = func_L00_00505E00(s);
        if (ret <= 0) {
            return ret;
        }
    }
    if ((s->shutdown & 1) && (func_L00_004FFC28(s, 0x20, 0, 0) & 0x40000)) {
        return 1;
    }
    if (!(s->shutdown & 2)) {
        ret = func_L00_00505478(s, 0, 0, 0);
        if (ret <= 0) {
            return ret;
        }
    }
    if (s->shutdown == 3 && !s->s3->alert_dispatch) {
        return 1;
    }
    return 0;
}
