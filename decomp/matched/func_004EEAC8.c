/* cflags: -O2 -G8 */
/* NOTE: rac4 listing starts with link-pad / previous-function tail words before the real entry (alabel); verified with speedup/cdtry.py (CDSKIP=16) */
extern char D_003D2FC8[];
extern void func_004EED78(void *, s32);
extern void func_004EE6E8(void *, s32);

void func_004EEAC8(u8 *p, s32 f) {
    *(void **)(p + 4) = D_003D2FC8;
    func_004EED78(*(void **)(p + 0x2C), *(s32 *)(p + 0x28));
    func_004EE6E8(p, f);
}
