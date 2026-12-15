/* cflags: @ee29 @eeas -O2 -G8 -fno-strict-aliasing */
/* NOTE: UYA twin port: rac3 func_L39_004E1110 (L39 tier D) via port_full.py; callee/global renamed from relocations (func_L00_004FAAF0, D_004AE1F8). EXPLICIT: catalogue range is 0x28 B but the function is the first 0x1C B (ends in the j tail call); the last 12 B (alignment nop + an orphan addiu sp,sp,0x40 / nop fragment) belong to no function and are NOT matched (compare trimmed with landr.py LEAD:TAIL=0:12). */
extern s32 func_L00_004FAAF0(void *, s32, s32, char *, s32);
extern char D_004AE1F8[];
void func_L00_0051CF10(s32 *a) {
    func_L00_004FAAF0(a + 2, 1, 10, D_004AE1F8, 0xAE);
}
