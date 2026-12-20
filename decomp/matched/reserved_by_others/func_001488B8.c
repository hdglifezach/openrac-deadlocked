/* cflags: -O2 -G8 */
/* NOTE: 001488B8 by OG r6: D_0016F81C declared as an unsized array (not small data, so its %hi is hoisted out of the outer loop) and the 0x800000 rounding constant inline; EXACT with remote cc.sh -O2 -G8, standalone */
extern f32 *D_0016F81C[];

void func_001488B8(f32 *best, s32 n, f32 *w, s32 *k, f32 *bestx, f32 step, f32 x, f32 end, f32 init)
{
    f32 kk = 4096.0f;

    while (x <= end) {
        f32 acc = init;
        f32 cur = *best;
        s32 xi = (s32)(x * kk + 0.5f);
        f32 nx = x + step;
        s32 i;

        for (i = 0; i < n; i++) {
            acc += w[i] * D_0016F81C[0][(u32)(xi * k[i] + 0x800000) >> 24];
        }
        if (cur < acc) {
            *best = acc;
            *bestx = x;
        }
        x = nx;
    }
}
