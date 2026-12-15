/* cflags: -O2 -G8 -fopt-stack -mno-check-zero-division -mno-split-addresses */
/* NOTE: 00717E48 by OG r8: for i = 0..3 store (s32)moby->unk44 of func_L00_005DF120(i) into D_00223268[i], 0 for the skipped index a0; -mno-split-addresses gives the la macro into s1; EXACT with remote cc.sh, standalone */
typedef struct {
    u8 pad0[0x44];
    f32 unk44;
} M_7E48;
extern s32 D_00223268[];
extern M_7E48 *func_L00_005DF120(s32);

void func_L00_00717E48(s32 a0) {
    s32 i;
    M_7E48 *m;
    for (i = 0; i < 4; i++) {
        if (i != a0) {
            m = func_L00_005DF120(i);
            if (m != 0) {
                D_00223268[i] = m->unk44;
            }
        } else {
            D_00223268[i] = 0;
        }
    }
}
