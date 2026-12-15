/* cflags: @ee29 @eeas -O2 -G8 -fno-strict-aliasing */
/* NOTE: rac3 UYA twin port; match ignores orphan words outside the function: lead 4 B (0xCDCDCDCD link fill / preceding epilog word in the catalogue range) */

extern s32 func_L00_00537F68(s32 *);

extern char D_004AE338[];

typedef struct N_004E44A8 {
    s32 f0;
    char *f4;
} N_004E44A8;

typedef struct E_004E44A8 {
    N_004E44A8 *f0;
} E_004E44A8;

typedef struct K_004E44A8 {
    s32 f0;
    s32 f4[15];
    s32 f40;
    s32 _p44[3];
    E_004E44A8 **f50;
    E_004E44A8 *f54;
} K_004E44A8;

typedef struct S_004E44A8 {
    s32 _p0[2];
    K_004E44A8 *f8;
} S_004E44A8;

s32 func_L00_005202A4(S_004E44A8 *ctx, s32 cmd, s32 arg, void *out) {
    K_004E44A8 *key = ctx->f8;
    E_004E44A8 *e;
    char *name;

    if (cmd == 0x102) {
        if (arg == 0) {
            e = key->f54;
        } else {
            if (key->f40 < arg) {
                arg = key->f40;
            }
            if (key->f50 == 0) {
                e = 0;
            } else {
                e = key->f50[arg - 1];
            }
        }
        if (e == 0 || e->f0 == 0) {
            name = D_004AE338;
        } else {
            name = e->f0->f4;
        }
        *(char **)out = name;
        return 0;
    }
    if (cmd == 0x103) {
        *(s32 *)out = (func_L00_00537F68(key->f4) + 7) / 8;
        return 0;
    }
    return 2;
}
