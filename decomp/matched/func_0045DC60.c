/* cflags: */
/* NOTE: 0045DC60 by OG r10: upstream PAL twin with the PAL 50 Hz timing constants changed to NTSC 60 Hz (< 0x33 -> < 0x3D (51 -> 61);  aliases dropped); EXACT with remote cc.sh, standalone, relocations checked against US retail (audit_relocs) */
/* source: upstream PAL twin src/pal/game/0045E478.c (PAL 0045E478.c), function renamed to func_0045DC60; NTSC constants: < 0x33 -> < 0x3D (51 -> 61);  aliases dropped; symbols renamed to NTSC addresses: {} */
#include "common.h"
#include "pal/record_001F1480.h"

typedef struct Tbl {
    u8 pad0[0xC];
    u16 xC;
    u8 padE[2];
} Tbl;

typedef struct Q {
    s32 x0;
} Q;

extern s32 D_0021EC98;
extern u32 D_0021DAF0;
extern s32 D_0021E298;
extern Q D_00222648;
extern s32 D_00222468;
extern Tbl *D_00222464;
s32 D_00222460 = 0;
extern s32 D_002226C4;

extern s32 func_0048ACE8(Q *q, s32 a, void *buf);
extern s32 func_0048ABD8(Q *q, s32 a, s32 b, s32 c, s32 d);
extern s32 func_0045EB78(s32 a);

// Queues a request for entry b of the table at D_001F1480 when the queue at D_00222648 is free, then updates that entry's counters.
s32 func_0045DC60(s16 a, s16 b) {
    u8 buf[4];
    Type001F1480 *e;
    s32 f;
    s32 r;
    u32 g;

    if (D_0021EC98 > 0) {
        if (func_0048ACE8(&D_00222648, D_00222468, buf) != 0) {
            return 0;
        }
        if (D_002226C4 - D_00222460 < 0x3D) {
            return 0;
        }
        e = &D_001F1480[b];
        if (e->f0 != 0) {
            return 0;
        }
        f = D_00222464[func_0045EB78(a)].xC & 0x7FFF;
        r = func_0048ABD8(&D_00222648, f, 2, 0, D_00222464[func_0045EB78(a)].xC >> 15);
        D_00222468 = r;
        if (func_0048ACE8(&D_00222648, r, buf) != 0) {
            D_00222460 = D_002226C4;
            if (b >= 0) {
                if (e->f0 < 0xFFFF) {
                    e->f0 = e->f0 + 1;
                }
                g = D_0021DAF0;
                if (e->f4 < g) {
                    e->f4 = g;
                }
                e->f8 = e->f8 | (1 << ((D_0021E298 - 1) % 20)) | 0x80000000;
            }
            return 1;
        }
    }
    return 0;
}
