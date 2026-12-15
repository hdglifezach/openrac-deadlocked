/* cflags: @ee29 @eeas -O2 -G8 -fno-strict-aliasing */
/* NOTE: UYA twin port: rac3 func_L39_005161F8 (L39) via speedup/port_full.py; names from relocations vs retail. Retail range ends with 1 link-fill word(s) 0xCDCDCDCD that the function itself does not contain (ignored). */

extern void *func_L00_00552430(void);
extern void func_L00_005522A8(s32 *, s32);

void func_L00_00552008(void *arg0)
{
    func_L00_005522A8(arg0, (s32)func_L00_00552430());
}
