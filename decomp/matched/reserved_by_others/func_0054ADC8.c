/* cflags: */
/* NOTE: 0054ADC8 by OG r10: upstream PAL twin (same code as PAL 0054C330, catalogue fingerprint); EXACT with remote cc.sh, standalone, relocations checked against US retail (audit_relocs) */
/* source: upstream PAL twin src/pal/game/0054C330.c, function renamed to func_0054ADC8, symbols renamed to NTSC: D_00171BC0->D_00171B40 */
#include "common.h"
typedef struct {
    s32 f0, type, level, total;
} Data;
typedef struct {
    u8 pad[0x21];
    u8 a, b, c, d, e;
    u8 pad26[0x10];
    s16 total;
} State;
extern State D_00171B40;
s32 func_0054ADC8(Data *p)
{
    if (p->type == 1 && D_00171B40.a < p->level)
        return 0;
    if (p->type == 2 && D_00171B40.b < p->level)
        return 0;
    if (p->type == 3 && D_00171B40.c < p->level)
        return 0;
    if (p->type == 4 && D_00171B40.d < p->level)
        return 0;
    if (p->type == 5 && D_00171B40.e < p->level)
        return 0;
    return D_00171B40.total >= p->total;
}
