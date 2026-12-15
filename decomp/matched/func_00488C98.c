/* cflags: */
/* NOTE: 00488C98 by OG r10: upstream PAL twin (same code as PAL 00489750, catalogue fingerprint); EXACT with remote cc.sh, standalone, relocations checked against US retail (audit_relocs) */
/* source: upstream PAL twin src/pal/game/00489750.c, function renamed to func_00488C98, symbols renamed to NTSC: D_003D8CD0->D_003D8C70, D_00243570->D_00243470, D_00243750->D_00243650, D_00246250->D_00246150, D_00243480->D_00243380 */
#include "common.h"

typedef struct TableEntry {
    s32 key;
    s32 value;
    u8 *record;
} TableEntry;

typedef struct Moby {
    u8 pad0[0x22];
    u8 x22;
    u8 pad23[0x99];
    s16 xBC;
} Moby;

extern TableEntry D_003F0E80[];
extern u8 D_003F0E8C[];
extern u8 D_003D8C70[];
extern s16 D_00243470[];
extern s16 D_00243650[];
extern u8 D_00243380[];
extern u8 D_00246150[];

/* Returns the record of the moby's slot from the first or second list whose id matches, else the default record. */
u8 *func_00488C98(Moby *m)
{
    if (D_003F0E80[0].key == -1) {
        return D_003D8C70;
    }
    if (D_00243470[m->x22] != m->xBC) {
        if (D_00243650[m->x22] != m->xBC) {
            return D_003F0E8C;
        }
        return D_003F0E8C + D_00246150[m->x22] * 32;
    }
    return D_003F0E8C + D_00243380[m->x22] * 32;
}
