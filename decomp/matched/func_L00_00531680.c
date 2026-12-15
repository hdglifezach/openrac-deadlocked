/* cflags: @ee296 -O2 -G0 */
/* NOTE: @ee296, verified with real ee-gcc 2.96 (vpscheck296.sh) */
/* source: upstream PAL twin src/pal/overlays/l00_multiplayer_menu/L00_00531B80.c (same code as PAL L00_00531B80, catalogue fingerprint), function renamed to func_L00_00531680, otherwise unchanged; relocations checked against US retail (audit_relocs) */
#include "common.h"

typedef struct BufferRecord {
    s32 buffer;
    s32 length;
} BufferRecord;

extern s32 func_004033B0(s32 size);

/* Allocate and record a byte-counted buffer. */
s32 func_L00_00531680(BufferRecord *record, s32 unused, const u8 *input)
{
    u8 size = *input;
    s32 buffer = func_004033B0(size);

    record->buffer = buffer;
    if (buffer) {
        record->length = size;
        return 0;
    }
    return 16;
}
