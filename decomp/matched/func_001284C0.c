/* cflags: @ee29 @eeas -O2 -G0 */
/* from E:/OpenRAC-Deadlocked/OpenRAC/games/rac3/decomp/src\boot_elf\core\120668.c */

typedef s32 (*Out_00120730)(s32, s32 *, s32);
extern double D_00192E38;
extern double D_00192E40;
extern double D_00192E48;
extern char D_00192E20[];
extern char D_00192E28[];
extern char D_00192E30[];
extern s32 func_00128430(long);
extern s32 func_00129458(Out_00120730, s32, s32 *, char *, ...);

s32 func_001284C0(Out_00120730 out, s32 a1, s32 *a2, double value) {
    s32 exponent = 0;
    s32 n = 0;
    s32 digits;

    if (*a2 == 0) {
        return 0;
    }
    if (value < 0.0) {
        value = 0.0 - value;
        out(a1, a2, '-');
        *a2 -= 1;
        n = 1;
    }
    if (value < 0.1) {
        while (value < 0.1) {
            value *= 10.0;
            exponent--;
        }
    } else if (value >= 1.0) {
        while (value >= 1.0) {
            value /= 10.0;
            exponent++;
        }
    }
    digits = func_00128430((unsigned long)(value * 1000000.0));
    n += func_00129458(out, a1, a2, D_00192E20, digits);
    if (exponent >= 0) {
        n += func_00129458(out, a1, a2, D_00192E28, exponent);
    } else {
        n += func_00129458(out, a1, a2, D_00192E30, exponent);
    }
    return n;
}

