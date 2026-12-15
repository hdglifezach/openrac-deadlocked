/* cflags: @ee29 -O2 -G8 */
/* NOTE: L01_003CCFA0 by OG r10: upstream PAL twin (same code as PAL L01_003CD5D0, catalogue fingerprint); EXACT with remote cc.sh, standalone, relocations checked against US retail (audit_relocs) */
/* source: upstream PAL twin src/pal/overlays/shared/L01_003CD5D0.c, function renamed to func_L01_003CCFA0, symbols renamed to NTSC: D_L01_00220C20->D_L01_00220B70 */
#include "pal/object_data.h"

typedef struct {
    u8 pad00[0x4E];
    u8 flag;
    u8 pad4F[0x15];
    f32 value;
} ObjectFields;

extern PalObject *D_L01_00220B70;
extern u8 D_L01_00390450[];

s32 func_L01_003CCFA0(void) {
    if (D_L01_00220B70 != NULL) {
        ObjectFields *fields = (ObjectFields *)D_L01_00220B70->data;
        return fields->flag != 0;
    }
    return 0;
}
