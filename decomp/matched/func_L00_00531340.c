/* cflags: @ee296 -O2 -G0 */
/* NOTE: @ee296, verified with real ee-gcc 2.96 (vpscheck296.sh) */
/* source: upstream PAL twin src/pal/overlays/l00_multiplayer_menu/L00_00531840.c (same code as PAL L00_00531840, catalogue fingerprint), function renamed to func_L00_00531340, symbols renamed to NTSC: func_L00_00533820->func_L00_00533320; relocations checked against US retail (audit_relocs) */
#include "common.h"

typedef struct {
    s32 source;
    s32 destination;
    u8 pad08[4];
    s32 size;
} CopyRecord;

extern void func_L00_00533320(s32 destination, s32 source, s32 size);

/* Copies the data described by an entry and returns status zero. */
s32 func_L00_00531340(const CopyRecord *record)
{
    func_L00_00533320(record->destination, record->source, record->size);
    return 0;
}
