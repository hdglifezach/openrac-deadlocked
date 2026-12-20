/* cflags: */
/* NOTE: 00498918 by OG r10: upstream PAL twin (same code as PAL 00499650, catalogue fingerprint); EXACT with remote cc.sh, standalone, relocations checked against US retail (audit_relocs) */
/* source: upstream PAL twin src/pal/game/00499650.c, function renamed to func_00498918, symbols renamed to NTSC: D_003D8D90->D_003D8D30 */
#include "common.h"

extern u32 D_003D8D30[][4];

/* Returns the color for a row and column, or the default for negative indices. */
u32 func_00498918(s32 row, s32 column)
{
    if (row < 0 || column < 0) {
        return 0x80000000u;
    }
    return D_003D8D30[row][column];
}
