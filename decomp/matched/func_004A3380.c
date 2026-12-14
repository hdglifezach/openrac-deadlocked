/* cflags: @divpad */
extern f32 func_00475710(f32, f32, f32);
extern s32 func_00497768(s32 *pending, s32 *level, s32 max_level);
extern void func_0049DF30(s32 param_a, s32 param_b, s32 source);
extern void func_0049DFA8(s32 mode, s32 index);
extern void func_0049DFF8(s32 player, s32 index);
extern s32 func_00505410(u32 id, f32 amount);
extern s32 D_00307B4C[];
extern s32 D_00307B30[];

/* Steps the D_00307B4C level counter, plays its sound at pitch level/25 and updates the 4-slot state. */
void func_004A3380(void) {
    s32 r;
    f32 t;

    r = func_00497768(&D_00307B4C[0], &D_00307B4C[1], 0x19);
    if (r == 1) {
        func_0049DF30(4, 0, 0xE0002);
    }
    t = (f32)D_00307B4C[1];
    t = t / 25.0f;
    func_00505410(0xE0002, func_00475710(t, 0.8f, 1.0f));
    if (t > 0.0f) {
        func_0049DFA8(4, 0);
    } else {
        func_0049DFF8(4, 0);
    }
    if (r == 2) {
        D_00307B30[9] &= ~2;
    }
}
