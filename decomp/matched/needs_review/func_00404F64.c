/* cflags: @ee296 @eeas -O2 -G0 */
/* NOTE: rac3 UYA twin port; match ignores orphan words outside the function: lead 4 B (0xCDCDCDCD link fill / preceding epilog word in the catalogue range) */

 
extern s32 func_00409F88(s32, s32, s32);

s32 func_00404F64(s32 p, s32 end, s32 base, s32 n, s32 skip)
{
    while (p < end) {
        if (func_00409F88(p - base, n, skip) > 0) {
            *(u32 *)p = ((*(u32 *)p << 8) & 0xFFFFFF00) | ((*(u32 *)p >> 24) & 0xFF);
        }
        p += 4;
    }
    return 0;
}
