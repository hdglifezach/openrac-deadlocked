/* cflags: */
/* NOTE: L00_0077A868 by OG r10: upstream PAL twin (same code as PAL L00_0077FC48, catalogue fingerprint); EXACT with remote cc.sh, standalone, relocations checked against US retail (audit_relocs) */
/* source: upstream PAL twin src/pal/overlays/l00_multiplayer_menu/L00_0077FC48.c, function renamed to func_L00_0077A868, symbols renamed to NTSC: D_004EF078->D_004EEB68, D_004EF0A0->D_004EEB90 */
#include "common.h"

typedef struct {
    s32 f0;
    void (*f4)(void *, void *);
    s32 f8;
} Type1;

extern s32 D_004EEB68[];
extern Type1 *D_004EEB90[];

s32 func_L00_0077A868(u32 category, s32 index)
{
    if (category < 9) {
        s32 count = D_004EEB68[category];
        Type1 *entries = D_004EEB90[category];

        if (index < count) {
            return entries[index].f0;
        }
    }
    return 0;
}
