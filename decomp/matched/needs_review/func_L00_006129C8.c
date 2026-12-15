/* cflags: -O2 -G8 -fopt-stack -mno-check-zero-division -mvu0-use-vf0-vf2 */
/* NOTE: UYA twin port: rac3 func_L01_00468640 (L01) via speedup/port_full.py; names from relocations vs retail. Catalogue range starts 8 bytes early (previous function epilogue delay slot + nop: addiu sp + nop), ignored. */

extern s32 func_L00_005BC9B8(u8 *);
extern void func_L00_00607960(u8 *);
void func_L00_006129C8(u8 *a0) {
    if (func_L00_005BC9B8(a0 + 10)) {
        func_L00_00607960(a0);
    }
}
