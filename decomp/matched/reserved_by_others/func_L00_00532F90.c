/* cflags: @ee296 -O2 -G0 */
/* NOTE: @ee296, verified with real ee-gcc 2.96 (vpscheck296.sh) */
/* source: upstream PAL twin src/pal/overlays/l00_multiplayer_menu/L00_00533490.c (same code as PAL L00_00533490, catalogue fingerprint), function renamed to func_L00_00532F90, otherwise unchanged; relocations checked against US retail (audit_relocs) */
#include "common.h"

typedef struct { s32 f0; s32 f4; } Type1;
extern s32 func_00408490(s32, Type1 **, const char *);
extern char D_004A2FC8[];

/* Reads an 8-byte record and checks its size. */
s32 func_L00_00532F90(s32 *arg0, s32 arg1) {
    Type1 *record;
    s32 result = func_00408490(arg1, &record, D_004A2FC8);
    if (result != 0) {
        return result;
    }
    if (record->f4 != 8) {
        return 0x21E;
    }
    *arg0 = record->f0;
    return result;
}
