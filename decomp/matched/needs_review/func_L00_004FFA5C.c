/* cflags: @ee29 @eeas -O2 -G8 -fno-strict-aliasing */
/* NOTE: rac3 UYA twin port; match ignores orphan words outside the function: lead 4 B (0xCDCDCDCD link fill / preceding epilog word in the catalogue range) */

 

struct S_004C37E0;

struct S_004C39F8;

struct S_004C3C60;

extern void func_L39_004CBDC0(struct S_004C39F8 *);

extern void func_L39_004C4CA8(struct S_004C39F8 *);

extern s32 func_L00_004FFA5C(struct S_004C3C60 *);

typedef struct {
    u8 b[32];
} B_004C37E0;

typedef struct S_004C37E0 S_004C37E0;

typedef struct {
    char _p0[0x4];
    s32 (*f4)(S_004C37E0 *);
} V_004C37E0;

typedef struct {
    char _p0[0x114];
    s32 f114;
    s32 f118;
} D_004C37E0;

struct S_004C37E0 {
    char _p0[0x8];
    V_004C37E0 *f8;
    char _pC[0x24 - 0xC];
    s32 f24;
    char _p28[0x84 - 0x28];
    char *f84;
    s32 f88;
    s32 f8C;
    B_004C37E0 f90;
    char _pB0[0xB4 - 0xB0];
    s32 fB4;
    s32 fB8;
    s32 fBC;
    char _pC0[0xDC - 0xC0];
    D_004C37E0 *fDC;
    char _pE0[0xE8 - 0xE0];
    u64 fE8;
    char fF0[0xFC - 0xF0];
    s32 fFC;
    u64 f100;
    char _p108[0x110 - 0x108];
    s32 f110;
    s32 f114;
    char _p118[0x128 - 0x118];
    void *f128;
    char _p12C[0x130 - 0x12C];
};

extern s32 func_L00_004FF4A8(S_004C37E0 *, s32);

typedef struct S_004C39F8 S_004C39F8;

typedef struct {
    char _p0[0xC];
    void (*fC)(S_004C39F8 *);
} M_004C39F8;

struct S_004C39F8 {
    char _p0[0x8];
    M_004C39F8 *f8;
    void *fC;
    void *f10;
    void *f14;
    char _p18[0x3C - 0x18];
    void *f3C;
    char _p40[0x60 - 0x40];
    void *f60;
    void *f64;
    char _p68[0x84 - 0x68];
    void *f84;
    void *f88;
    char _p8C[0xB0 - 0x8C];
    void *fB0;
    char _pB4[0xDC - 0xB4];
    void *fDC;
    char _pE0[0xF0 - 0xE0];
    char fF0[0xF8 - 0xF0];
    void *fF8;
    s32 fFC;
    char _p100[0x128 - 0x100];
    void *f128;
};

extern void func_L39_004CBDC0(S_004C39F8 *);

extern void func_L39_004C4CA8(S_004C39F8 *);

/* OpenSSL ssl_lib.c's SSL_accept shape: reset with func_L00_004FF4A8(s, 0) unless a handshake is under way, then call the method's entry */
typedef struct S_004C3C60 S_004C3C60;
typedef struct {
    char _p0[0x10];
    s32 (*ssl_accept)(S_004C3C60 *);
} M_004C3C60;
struct S_004C3C60 {
    char _p0[0x8];
    M_004C3C60 *method;
};

extern s32 func_L00_00500CE0(void *);

s32 func_L00_004FFA5C(S_004C3C60 *s) {
    if (!(func_L00_00500CE0(s) & 0x3000) || (func_L00_00500CE0(s) & 0x4000)) {
        func_L00_004FF4A8((S_004C37E0 *)s, 0);
    }
    return s->method->ssl_accept(s);
}
