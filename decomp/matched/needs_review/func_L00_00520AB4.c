/* cflags: @ee29 @eeas -O2 -G8 -fno-strict-aliasing */
/* NOTE: rac3 UYA twin port; match ignores orphan words outside the function: lead 4 B (0xCDCDCDCD link fill / preceding epilog word in the catalogue range) */

extern s32 (*D_L39_0046D32C)(void *) __attribute__((section(".data")));

typedef struct V_004E4CB8 {
    s32 hi;
    u32 lo;
    u32 ns;
} V_004E4CB8;

typedef struct T_004E4CB8 {
    s32 f0;
    s32 f4;
    V_004E4CB8 v;
} T_004E4CB8;

extern s32 func_L00_0052D408(T_004E4CB8 *);

V_004E4CB8 *func_L00_00520AB4(V_004E4CB8 *out) {
    T_004E4CB8 t;

    if (out != 0) {
        if (func_L00_0052D408(&t) != 0) {
            return 0;
        }
        *out = t.v;
        return out;
    }
    return 0;
}
