/* cflags: -O2 -G8 -fopt-stack -mno-check-zero-division -ffast-math */
/* NOTE: 005226B0 by OG r8: reset an entry of the 0x470-byte table D_00230280 (sub-block at +0x400): unk8 = 10000, unkC decays by D_002228DC clamped at 0 (max.s, -ffast-math) unless the unk4 flag is set, then clear flags; the +0x400 must be added to the element pointer as an integer so it is not folded into the symbol; D_002228DC is defined here so ps2eeas keeps the $gp load; EXACT with remote cc.sh, standalone */
typedef struct {
    s32 unk0;
    s32 unk4;
    f32 unk8;
    f32 unkC;
} T_26B0;
typedef struct {
    u8 pad0[0x400];
    T_26B0 t;
    u8 pad410[0x60];
} E_26B0;
extern E_26B0 D_00230280[];
f32 D_002228DC = 0;

void func_L01_005226B0(s32 i) {
    E_26B0 *e = &D_00230280[i];
    T_26B0 *t = (T_26B0 *)((s32)e + 0x400);
    t->unk8 = 10000.0f;
    if (t->unk4 == 0) {
        f32 v = t->unkC - D_002228DC;
        t->unkC = v > 0.0f ? v : 0.0f;
    } else {
        t->unk4 = 0;
    }
    t->unk0 = 0;
}
