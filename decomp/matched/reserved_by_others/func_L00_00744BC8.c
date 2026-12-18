/* cflags: */
/* NOTE: L00_00744BC8 by OG r10: upstream PAL twin (same code as PAL L00_007496B0, catalogue fingerprint); EXACT with remote cc.sh, standalone, relocations checked against US retail (audit_relocs) */
/* source: upstream PAL twin src/pal/overlays/l00_multiplayer_menu/L00_007496B0.c, function renamed to func_L00_00744BC8, otherwise unchanged */
#include "common.h"
#include "pal/menu_message_pair.h"

void func_L00_00744BC8(void *menu, s32 identifier) {
    submit_menu_message_pair(menu, identifier);
}
