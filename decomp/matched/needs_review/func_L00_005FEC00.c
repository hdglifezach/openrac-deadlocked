/* cflags: -mvu0-use-vf0-vf2 -O2 -G8 -fopt-stack -mno-check-zero-division */
/* NOTE: UYA twin port: rac3 func_003A1580 (boot_elf) via speedup/port_full.py; names from relocations vs retail. */ Catalogue range starts 8 bytes early (previous function epilogue delay slot + nop: addiu sp + nop), ignored.

extern void (*D_00226A00[])(s32);

void func_L00_005FEC00(s32 a0, long a1) {

    s32 *p = (s32 *)(u32)a1;
    if (p != 0) {
        *p = a0;
    }
}
