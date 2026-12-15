/* cflags: @ee29 @eeas -O2 -G8 -fno-strict-aliasing */
/* NOTE: rac3 UYA twin port; match ignores orphan words outside the function: lead 8 B (0xCDCDCDCD link fill / preceding epilog word in the catalogue range) */

extern s32 (*D_L39_0046D32C)(void *) __attribute__((section(".data")));

typedef struct V_004E4D18 {
    s32 hi;
    u32 lo;
    u32 ns;
} V_004E4D18;

typedef struct T_004E4D18 {
    s32 f0;
    s32 f4;
    V_004E4D18 v;
} T_004E4D18;

extern void func_0011A518(void *, s32, s32);
extern s32 func_L00_0052D158(T_004E4D18 *, T_004E4D18 *, s32, s32);

V_004E4D18 *func_L00_00520B10(V_004E4D18 *out, V_004E4D18 *in, s32 arg2, s32 arg3) {
    T_004E4D18 t;

    func_0011A518(&t, 0, 0x14);
    if (out != 0) {
        if (in != 0) {
            t.v = *in;
        }
        if (func_L00_0052D158(&t, &t, arg3, arg2) != 0) {
            return 0;
        }
        *out = t.v;
        return out;
    }
    return 0;
}
