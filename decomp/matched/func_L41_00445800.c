/* cflags: -Wuninitialized -mno-split-addresses */
/* NOTE: L41_00445800 by OG r10: upstream PAL twin (same code as PAL L41_004469F8, catalogue fingerprint); EXACT with remote cc.sh, standalone, relocations checked against US retail (audit_relocs) */
/* source: upstream PAL twin src/pal/overlays/l41_battledome_tower/L41_004469F8.c, function renamed to func_L41_00445800, otherwise unchanged */
#include "common.h"
#include "pal/l41_descriptor_state.h"

L41DescriptorObject *D_L41_00221A10 = NULL;


s32 func_L41_00445800(void)
{
    if (D_L41_00221A10 == NULL)
        return 0;
    return D_L41_00221A10->state->value68;
}
extern u8 D_L41_002226A8[];
extern s32 func_004535C0(void *context, const f32 *position, f32 radius, f32 value);
