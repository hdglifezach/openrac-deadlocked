/* cflags: @ee296 -O2 -G0 -fno-strict-aliasing */
/* NOTE: @ee296, verified with real ee-gcc 2.96 (vpscheck296.sh) */
/* source: upstream PAL twin src/pal/overlays/l00_multiplayer_menu/L00_00531F58.c (same code as PAL L00_00531F58, catalogue fingerprint), function renamed to func_L00_00531A58, otherwise unchanged; relocations checked against US retail (audit_relocs) */
#include "menu_record_memory.h"

typedef struct {
    void *data;
    u32 length;
} PalOwnedRecordBuffer;

s32 func_L00_00531A58(PalOwnedRecordBuffer *buffer)
{
    if (buffer == NULL) {
        return 0;
    }
    if (buffer->data != NULL) {
        func_L00_005332F8(buffer->data, 0, buffer->length);
        func_00403440(buffer->data);
    }
    return 0;
}
