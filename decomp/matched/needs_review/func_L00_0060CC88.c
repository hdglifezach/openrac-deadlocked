/* cflags: -O2 -G8 -fopt-stack -mno-check-zero-division -mvu0-use-vf0-vf2 */
/* NOTE: UYA twin port: rac3 func_L01_00466E40 (L01) via speedup/port_full.py; names from relocations vs retail. Catalogue range starts 8 bytes early (previous function epilogue delay slot + nop: addiu sp + nop), ignored. */

typedef int s128 __attribute__((mode(TI)));

typedef int s128_00462FD0 __attribute__((mode(TI)));

typedef int Q_004668A0 __attribute__((mode(TI)));

typedef int Quad_4669B0 __attribute__((mode(TI)));

typedef int Q_00466E40 __attribute__((mode(TI)));
void func_L00_0060CC88(u8 *self) {
    extern void func_L00_00607960(u8 *);
    u8 *source;
    f32 *p;
    if (self != 0) {
        source = *(u8 **)(self + 0x20);
        p = (f32 *)(self + 0x20);
        if (source == 0 || (source[1] & 0x80)) {
            func_L00_00607960(self);
        } else {
            *(Q_00466E40 *)(self + 0x10) = *(Q_00466E40 *)(source + 0x10);
            self[8] = source[8];
            *(f32 *)(self + 0xC) = *(f32 *)(source + 0xC) * p[1] + p[2];
            p[3] += p[5];
            if (p[3] < 0.0f) {
                p[3] = 0.0f;
            } else {
                if (p[3] > 1.0f) p[3] = 1.0f;
                *(u32 *)(self + 4) = (*(u32 *)(self + 4) & 0xFFFFFF) |
                    ((s32)(((*(u8 **)(self + 0x20))[7] * (p[4] * 0.00390625f) + p[3]) * 256.0f) << 24);
            }
        }
    }
}
