/* cflags: -mvu0-use-vf0-vf2 -O2 -G8 -fopt-stack -mno-check-zero-division */
/* NOTE: UYA twin port: rac3 func_003D1188 (boot_elf tier D) via port_full.py; callees func_00465690/func_00465918 from relocations. EXPLICIT: the catalogue range (0x40 B) starts 16 B early: two orphan addiu sp,sp,0x50 / nop pairs (tails of the previous function) are NOT matched (compare trimmed with port_full's 8 B lead strip + landr.py LEAD:TAIL=8:0), plus the usual trailing alignment nop. */
/* NOTE: UYA twin port: rac3 func_003D1188 (boot_elf tier D) via port_full.py; callees func_00465690/func_00465918 from relocations. EXPLICIT: the catalogue range starts 8 B early (orphan addiu sp,sp,0x50 / nop, tail of the previous function) and is NOT matched (compare trimmed with landr.py LEAD:TAIL=8:0, plus the usual trailing alignment nop). */
extern void func_00465690();
extern void func_00465918(void *);
void func_L01_00464E80(void *p) {
    func_00465690(p);
    func_00465918(p);
}
