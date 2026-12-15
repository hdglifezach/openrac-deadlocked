/* cflags: @ee29 -O2 -G0 -fno-strict-aliasing */
/* NOTE: L00_00502020 by OG r10: upstream PAL twin (same code as PAL L00_00502550, catalogue fingerprint); EXACT with remote cc.sh, standalone, relocations checked against US retail (audit_relocs) */
/* source: upstream PAL twin src/pal/overlays/l00_multiplayer_menu/L00_00502550.c, function renamed to func_L00_00502020, otherwise unchanged */
#include "pal/menu_connection.h"

extern s32 D_00499704[];
extern PalMenuConnectionMethods D_00466BE0;
extern PalMenuConnectionMethods *func_L00_004FE758(void);
extern s32 func_L00_005026A8(void *object);
extern void *func_L00_00502020(s32 type);


void *func_L00_00502020(s32 type)
{
    if (type == 0x300) {
        return func_L00_00502550();
    }
    return NULL;
}
