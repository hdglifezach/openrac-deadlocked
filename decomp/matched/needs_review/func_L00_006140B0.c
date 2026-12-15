/* cflags: -mvu0-use-vf0-vf2 -O2 -G8 -fopt-stack -mno-check-zero-division */
/* NOTE: UYA twin port: rac3 func_L01_0046DF90 (L01) via speedup/port_full.py; names from relocations vs retail. Catalogue range starts 8 bytes early (previous function epilogue delay slot + nop: addiu sp + nop), ignored. */

typedef struct {
    f32 target;
    f32 base;
    s32 b;
    s32 a;
    f32 scale;
} Sub;

typedef struct {
    char pad0[0x4];
    s32 result;
    char pad8[0xA - 0x8];
    s16 timer;
    f32 out;
    char vec[0x20 - 0x10];
    Sub sub;
} Obj;

extern void func_L00_00607960(Obj *);

/* from rac2-decomp's func_002C4B10, renamed */
void func_L00_006140B0(u8 *a0)
{
    f32 value = *(f32 *)(a0 + 0x0C);
    *(u8 *)(a0 + 0x08) = *(u8 *)(a0 + 0x08) + *(u8 *)(a0 + 0x38);
    if (value <= 0.0f) {
        *(f32 *)(a0 + 0x0C) = 0.0f;
        func_L00_00607960((Obj *)a0);
    }
}
