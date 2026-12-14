/* cflags: -O2 -G8 */
/* NOTE: rac4 listing starts with link-pad / previous-function tail words before the real entry (alabel); verified with speedup/cdtry.py (CDSKIP=16) */
extern f32 func_004EEDC8(f32, f32, f32, f32, f32);

void func_004EEA78(u8 *p, f32 *out, f32 t) {
    *out = func_004EEDC8(t, 0.0f, *(f32 *)(p + 8), *(f32 *)(p + 0xC), 1.0f);
}
