/* cflags: @ee29 -O2 -G0 */
/* from E:/OpenRAC-Deadlocked/OpenRAC/games/rac3/decomp/src\boot_elf\core\12EDD0.c */

typedef struct {
    u8 pad0[0x58];
    s32 x58;
    u8 pad5C[4];
    s32 x60;
    u8 pad64[3];
    u8 b67;
    u8 pad68[8];
    u8 b70;
    u8 b71;
    u8 pad72[0xE];
} Cmd_12F0B8;
typedef struct {
    Cmd_12F0B8 *f0;             /* 0x00 the pad area (64-byte aligned, two Cmd_12F0B8) */
    void *f4;                   /* 0x04 this slot's entry in D_001AF100 */
    void *f8;                   /* 0x08 the IOP's buffer, from the RPC reply */
    s32 fC;
    s32 f10;                    /* 0x10 open */
    u8 pad14[8];
} Slot_12F0B8;
typedef struct { Slot_12F0B8 s[4]; } Chan_12F0B8;
extern Chan_12F0B8 D_001AF010[];
extern u8 D_001AEFC0[];
extern s32 D_001AF100[][4][8];
extern s32 D_001AF200[];
extern s32 D_00167C1C;
extern char D_001950E8[];
extern char D_00195118[];
/* libpad's port open, like ps2sdk's padPortOpen; the RPC reply's buffer is read as a pointer
   (*(void **)&req[5]), and the slot's fields are pointers: their alias sets order the tail's stores. */
s32 func_0013B628(s32 ch, s32 n, Cmd_12F0B8 *buf) {
    s32 i;
    Cmd_12F0B8 *c;
    s32 *req;
    s32 *q;
    if ((u32)buf & 0x3F) {
        if (D_00167C1C != 0) {
            func_001294F0(D_001950E8, buf);
        }
        return 0;
    }
    if (D_001AF010[ch].s[n].f10 == 1) {
        if (D_00167C1C != 0) {
            func_001294F0(D_00195118, ch, n);
        }
        return 0;
    }
    c = buf;
    for (i = 0; i < 2; i++) {
        c->x58 = 0;
        c->b70 = 5;
        c->b71 = 2;
        c->b67 = 0;
        func_0011A518(c, 0xFF, 0x20);
        c->x60 = 0;
        c++;
    }
    req = D_001AF200;
    req[0] = 1;
    req[1] = ch;
    req[2] = n;
    req[4] = (s32)buf;
    if (func_0012A718(D_001AEFC0, 1, 0, req, 0x80, req, 0x80, 0, 0) < 0) {
        return 0;
    }
    q = D_001AF100[ch][n];
    D_001AF010[ch].s[n].f10 = 1;
    D_001AF010[ch].s[n].f0 = buf;
    D_001AF010[ch].s[n].f8 = *(void **)&req[5];
    D_001AF010[ch].s[n].f4 = q;
    *q = 0;
    D_001AF010[ch].s[n].fC = 0;
    return req[3];
}

