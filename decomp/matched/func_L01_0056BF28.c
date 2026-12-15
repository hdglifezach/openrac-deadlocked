/* cflags: */
/* NOTE: L01_0056BF28 by OG r10: upstream PAL twin (same code as PAL L01_0056EAE8, catalogue fingerprint); EXACT with remote cc.sh, standalone, relocations checked against US retail (audit_relocs) */
/* source: upstream PAL twin src/pal/overlays/shared/L01_0056EAE8.c, function renamed to func_L01_0056BF28, symbols renamed to NTSC: D_L01_00248600->D_L01_00248500 */
#include "common.h"

typedef struct {
    s32 f0;
    u8 pad04[0x4C];
} Type1;

extern Type1 D_L01_00248500[128];

/* Return the first free slot in the 128-entry pool. */
Type1 *func_L01_0056BF28(void)
{
    Type1 *slot = D_L01_00248500;
    Type1 *end = slot + 128;

    do {
        if (slot->f0 != 0) {
            ++slot;
        } else {
            return slot;
        }
    } while ((s32)slot < (s32)end);

    return NULL;
}
