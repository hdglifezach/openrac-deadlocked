/* cflags: */
/* NOTE: L01_00627AB8 by OG r10: upstream PAL twin (same code as PAL L01_0062CA38, catalogue fingerprint); EXACT with remote cc.sh, standalone, relocations checked against US retail (audit_relocs) */
/* source: upstream PAL twin src/pal/overlays/shared/L01_0062CA38.c, function renamed to func_L01_00627AB8, otherwise unchanged */
#include "overlay_asset_entry.h"

s32 func_L01_00627AB8(u32 id, f32 value)
{
    OverlayAssetEntry *entry = find_overlay_asset_entry(id);

    if (entry != NULL) {
        entry->f08 = value;
        return 1;
    }
    return 0;
}
