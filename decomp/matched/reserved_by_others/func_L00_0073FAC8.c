/* cflags: */
/* NOTE: L00_0073FAC8 by OG r10: upstream PAL twin (same code as PAL L00_00744270, catalogue fingerprint); EXACT with remote cc.sh, standalone, relocations checked against US retail (audit_relocs) */
/* source: upstream PAL twin src/pal/overlays/l00_multiplayer_menu/L00_00744270.c, function renamed to func_L00_0073FAC8, otherwise unchanged */
#include "common.h"

s32 D_L00_0022126C = 0;
u8 D_L00_00221270 = 0;
u8 D_L00_00221271 = 0;
extern u8 *D_L00_00221274;

s32 D_L00_0021E638 = 0;
u8 D_L00_0021E63C = 0;
u8 D_L00_0021E63D = 0;
extern u8 *D_L00_0021E640;

extern u8 D_L00_004EF0C8[];
extern s32 func_00454400(void);

/* Update the marker flags and publish the table after them. */
static inline void publish_marker_table(u8 *updated, u8 *second, u8 **table, s32 *status)
{
    if (D_L00_004EF0C8[0] == 0xFF) {
        D_L00_004EF0C8[1] = 0xFE;
        *updated = 1;
        *second = 0;
    } else if (D_L00_004EF0C8[1] == 0xFF) {
        D_L00_004EF0C8[0] = 0xFE;
        *updated = 1;
        *second = 1;
    }
    *table = &D_L00_004EF0C8[2];
    *status = func_00454400();
}


void func_L00_0073FAC8(void)
{
    publish_marker_table(&D_L00_0021E63C, &D_L00_0021E63D, &D_L00_0021E640, &D_L00_0021E638);
}
