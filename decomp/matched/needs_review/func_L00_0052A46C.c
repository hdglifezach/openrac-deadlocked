/* cflags: @ee29 @eeas -O2 -G8 -fno-strict-aliasing */
/* NOTE: rac3 UYA twin port; match ignores orphan words outside the function: lead 4 B (0xCDCDCDCD link fill / preceding epilog word in the catalogue range) and tail 4 B (alignment nop) */

extern s32 func_L00_004F84C8(s32, s32, s32, s32, s32);

 

 

/* SSLeay's DSA_sign (dsa_sign.c, public source), with the BIGNUMs and the BN_CTX on the stack */
typedef struct {
    u32 *d;
    s32 top;
    s32 dmax;
    s32 neg;
    s32 flags;
} BN_004EE670;

typedef struct {
    u8 pad[0x110];
} CTX_004EE670;

typedef struct {
    s32 length;
    s32 type;
    u8 *data;
    long flags;
} AI_004EE670;

typedef struct {
    u8 pad0[0x10];
    BN_004EE670 *q;
    u8 pad14[0x1C - 0x14];
    BN_004EE670 *priv_key;
    BN_004EE670 *kinv;
    BN_004EE670 *r;
} DSA_004EE670;

extern void func_L00_00538220(CTX_004EE670 *);
extern void func_L00_00538180(BN_004EE670 *);
extern s32 func_L00_00537F68(BN_004EE670 *);
extern s32 func_L00_005196B0(DSA_004EE670 *, CTX_004EE670 *, BN_004EE670 **, BN_004EE670 **);
extern BN_004EE670 *func_L00_00538590(u8 *, s32, BN_004EE670 *);
extern s32 func_L00_0053B900(BN_004EE670 *, BN_004EE670 *, BN_004EE670 *, BN_004EE670 *, CTX_004EE670 *);
extern s32 func_L00_005377B0(BN_004EE670 *, BN_004EE670 *, BN_004EE670 *);
extern s32 func_L00_005387E0(void *, void *);
extern s32 func_L00_00537BB0(BN_004EE670 *, BN_004EE670 *, BN_004EE670 *);
extern s32 func_L00_005386D0(BN_004EE670 *, u8 *);
extern s32 func_L00_00535150(AI_004EE670 *, u8 **);
extern void func_L00_00535E08(u8 **, s32, s32, s32, s32);
extern void func_L00_00538258(void *);
extern void func_L00_00537FB0(void *);

s32 func_L00_0052A46C(s32 type, u8 *dgst, s32 dlen, u8 *sig, u32 *siglen, DSA_004EE670 *dsa) {
    CTX_004EE670 ctx;
    BN_004EE670 m;
    BN_004EE670 xr;
    BN_004EE670 s;
    u8 rbuf[64];
    u8 sbuf[64];
    AI_004EE670 rbs;
    AI_004EE670 sbs;
    BN_004EE670 *kinv;
    BN_004EE670 *r;
    u8 *p;
    s32 i, ret = 0, reason = 0x803;
    long len;

    r = 0;
    kinv = 0;
    func_L00_00538220(&ctx);
    func_L00_00538180(&m);
    func_L00_00538180(&xr);
    func_L00_00538180(&s);

    i = (func_L00_00537F68(dsa->q) + 7) / 8;
    if (dlen > i || dlen > 52) {
        reason = 100;
        goto err;
    }

    if (dsa->kinv == 0 || dsa->r == 0) {
        if (!func_L00_005196B0(dsa, &ctx, &kinv, &r)) {
            goto err;
        }
    } else {
        kinv = dsa->kinv;
        dsa->kinv = 0;
        r = dsa->r;
        dsa->r = 0;
    }

    if (func_L00_00538590(dgst, dlen, &m) == 0) goto err;
    if (!func_L00_0053B900(&xr, dsa->priv_key, r, dsa->q, &ctx)) goto err;
    if (!func_L00_005377B0(&s, &xr, &m)) goto err;
    if (func_L00_005387E0(&s, dsa->q) > 0) {
        func_L00_00537BB0(&s, &s, dsa->q);
    }
    if (!func_L00_0053B900(&s, &s, kinv, dsa->q, &ctx)) goto err;

    rbs.data = rbuf;
    rbs.type = 2;
    rbs.length = func_L00_005386D0(r, rbs.data);
    sbs.data = sbuf;
    sbs.type = 2;
    sbs.length = func_L00_005386D0(&s, sbs.data);

    len = func_L00_00535150(&rbs, 0);
    len += func_L00_00535150(&sbs, 0);

    p = sig;
    func_L00_00535E08(&p, 1, len, 16, 0);
    func_L00_00535150(&rbs, &p);
    func_L00_00535150(&sbs, &p);
    *siglen = p - sig;
    ret = 1;
    goto done;
err:
    func_L00_004F84C8(10, 0x69, reason, 0, 0);
done:
    func_L00_00538258(&ctx);
    if (kinv != 0) func_L00_00537FB0(kinv);
    if (r != 0) func_L00_00537FB0(r);
    func_L00_00537FB0(&m);
    func_L00_00537FB0(&xr);
    func_L00_00537FB0(&s);
    return ret;
}
