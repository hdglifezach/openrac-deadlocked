/* cflags: @ee296 @eeas -O2 -G0 */
/* NOTE: rac3 UYA twin port; match ignores orphan words outside the function: lead 4 B (0xCDCDCDCD link fill / preceding epilog word in the catalogue range) */

extern s32 func_00409F88(s32, s32, s32);

s32 func_004050EC(s32 p, s32 end, s32 base, s32 a, s32 b)
{
    for (; p < end; p += 4) {
        if (func_00409F88(p - base, a, b) > 0) {
            *(u32 *)p = (((*(u32 *)p << 13) & 0xFFFFE000) | (*(u32 *)p >> 19)) ^ 0x9F8ED17;
        }
    }
    return 0;
}
