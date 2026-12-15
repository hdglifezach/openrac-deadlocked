/* cflags: @ee29 -O2 -G0 -Wuninitialized */
/* NOTE: L01_005A4D58 by OG r10: upstream PAL twin (same code as PAL L01_005A90D0, catalogue fingerprint); EXACT with remote cc.sh, standalone, relocations checked against US retail (audit_relocs) */
/* source: upstream PAL twin src/pal/overlays/shared/L01_005A90D0.c, function renamed to func_L01_005A4D58, symbols renamed to NTSC: D_003B7F30->D_003B7D50 */
#include "common.h"

typedef struct {
    s32 fields[4];
    s32 value;
    s32 reserved;
} Entry;
extern Entry D_003B7D50[];

s32 func_L01_005A4D58(s32 key)
{
    s32 i = 0;
    do {
        if (D_003B7D50[i].fields[1] == key) {
            return D_003B7D50[i].value;
        }
        i++;
    } while (i < 8);
    return 0;
}
