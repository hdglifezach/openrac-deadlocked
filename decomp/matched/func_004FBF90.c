/* cflags: @ee29 */
/* NOTE: 004FBF90 by OG r10: upstream PAL twin (same code as PAL 004FD000, catalogue fingerprint); EXACT with remote cc.sh, standalone, relocations checked against US retail (audit_relocs) */
/* source: upstream PAL twin src/pal/game/004FD000.c, function renamed to func_004FBF90, symbols renamed to NTSC: D_003DD560->D_003DD520 */
#include "common.h"

typedef struct {
    s32 f0;
    s32 f4;
    u8 pad8[0x10];
} Type1;

extern Type1 D_003DD520[];

/* Find the record with both keys or return the table's first record. */
Type1 *func_004FBF90(s32 arg0, s32 arg1) {
    Type1 *entry = D_003DD520;
    Type1 *end = entry + 30;

    do {
        if (entry->f0 == arg0 && entry->f4 == arg1) {
            return entry;
        }
        entry++;
    } while ((s32)entry < (s32)end);
    return D_003DD520;
}
