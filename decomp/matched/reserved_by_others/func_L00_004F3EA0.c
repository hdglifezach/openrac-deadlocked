/* cflags: @ee296 -O2 -G0 */
/* NOTE: @ee296, verified with real ee-gcc 2.96 (vpscheck296.sh) */
/* source: upstream PAL twin src/pal/overlays/l00_multiplayer_menu/L00_004F43A0.c (same code as PAL L00_004F43A0, catalogue fingerprint), function renamed to func_L00_004F3EA0, otherwise unchanged; relocations checked against US retail (audit_relocs) */
#include "common.h"

extern s32 func_00126BD0(s32 id);
extern s32 D_L00_00498C88[];
extern s32 D_00498D84[];

s32 func_L00_004F3EA0(void)
{
    func_00126BD0(D_L00_00498C88[0]);
    D_00498D84[0] = -1;
    return 0;
}
