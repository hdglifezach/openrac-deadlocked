/* NOTE: 00147D88 by OG r8: float array argmax (first max wins: strict <), writes index and value; v = *a++ before the compare gives the bc1f + bnel load shape; EXACT with remote cc.sh, standalone */
void func_00147D88(f32 *a, s32 n, s32 *idx, f32 *val) {
    f32 max = *a++;
    s32 best = 0;
    s32 i;
    f32 v;
    for (i = 1; i < n; i++) {
        v = *a++;
        if (max < v) {
            max = v;
            best = i;
        }
    }
    *idx = best;
    *val = max;
}
