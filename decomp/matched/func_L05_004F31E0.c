/* cflags: */
/* NOTE: L05_004F31E0 by OG r10: upstream PAL twin (same code as PAL L05_004F4EB0, catalogue fingerprint); EXACT with remote cc.sh, standalone, relocations checked against US retail (audit_relocs) */
/* source: upstream PAL twin src/pal/overlays/l05_dark_cathedral/L05_004F4EB0.c, function renamed to func_L05_004F31E0, symbols renamed to NTSC: D_L05_00222AF8->D_L05_002229F8, D_L05_00222AF4->D_L05_002229F4 */
#include "common.h"

typedef struct {
    u8 pad00[0x10];
    s32 key;
    u8 pad14[0xC];
} Entry;

extern s32 D_L05_002229F8;
extern Entry *D_L05_002229F4;

Entry *func_L05_004F31E0(s32 key)
{
    s32 i = 0;
    if (i < D_L05_002229F8) {
        Entry *entry = D_L05_002229F4;
        do {
            if (entry->key == key)
                return entry;
            entry++;
        } while (++i < D_L05_002229F8);
    }
    return NULL;
}
