/* cflags: */
/* NOTE: L00_007644A8 by OG r10: upstream PAL twin (same code as PAL L00_007694B8, catalogue fingerprint); EXACT with remote cc.sh, standalone, relocations checked against US retail (audit_relocs) */
/* source: upstream PAL twin src/pal/overlays/l00_multiplayer_menu/L00_007694B8.c, function renamed to func_L00_007644A8, otherwise unchanged */
#include "common.h"
#include "pal/menu_labels.h"

/* Convert a menu identifier into its label-table index. */
s32 func_L00_007644A8(s32 identifier)
{
    switch (identifier) {
#define RETURN_INDEX(identifier, index) case identifier: return index;
        PAL_MENU_LABELS(RETURN_INDEX)
#undef RETURN_INDEX
    default:
        return -1;
    }
}
