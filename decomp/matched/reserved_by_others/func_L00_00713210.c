/* cflags: @ee29 */
/* NOTE: L00_00713210 by OG r10: upstream PAL twin (same code as PAL L00_00717030, catalogue fingerprint); EXACT with remote cc.sh, standalone, relocations checked against US retail (audit_relocs) */
/* source: upstream PAL twin src/pal/overlays/l00_multiplayer_menu/L00_00717030.c, function renamed to func_L00_00713210, otherwise unchanged */
#include "common.h"
s32 func_L00_00713210(const u8 *object,s32 index)
{
    if(index>=*(const s32 *)(object+0x120))return 0;
    return *(const s32 *)((u32)object+((u32)index<<2)+0x124U);
}
