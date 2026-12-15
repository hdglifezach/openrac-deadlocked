/* cflags: @ee296 @eeas -O2 -G0 */
/* NOTE: UYA twin port: rac3 func_L39_004D1EF8 (L39 tier D) via speedup/port_full.py, callee renamed to func_L00_0050DBC8 (the j target). EXPLICIT: catalogue range is 0x38 B but the function is the first 0x2C B (ends in the j tail call); the last 12 B = alignment nop + an orphan 'addiu sp,sp,0x10; nop' fragment belong to no function and are NOT matched (compare trimmed to 44 B). */



s32 func_L00_0050DBC8(s32, s32, s32, s32, s32, s32, s32);
s32 func_L00_0050DCF8(s32 a0, s32 a1, s32 a2, s32 a3, s32 t0, s32 t1) {
    return func_L00_0050DBC8(a0, a1, a2, a1, a3, t0, t1);
}
