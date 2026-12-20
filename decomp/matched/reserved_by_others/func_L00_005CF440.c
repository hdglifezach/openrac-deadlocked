/* cflags: */
/* NOTE: L00_005CF440 by OG r10: upstream PAL twin (same code as PAL L00_005D1AE0, catalogue fingerprint); EXACT with remote cc.sh, standalone, relocations checked against US retail (audit_relocs) */
/* source: upstream PAL twin src/pal/overlays/shared/L00_005D1AE0.c, function renamed to func_L00_005CF440, symbols renamed to NTSC: D_00247800->D_00247700, D_00222E94->D_00222D94, D_00222E90->D_00222D90 */
#include "common.h"

typedef struct {
    u8 pad00[0x14];
    u16 *f14;
    u8 pad18[4];
    s32 f1C;
} Type1;

extern Type1 D_00247700;
extern u8 *D_00222D90;
extern s32 D_00222D94;

/* Sets the s16 at 0x3A of every 0x40-byte entry of D_00222D90 to 0x7F80, or remaps it through the table D_00247700.f14 when D_00247700.f1C is set. */
void func_L00_005CF440(void)
{
    s32 i;
    s32 j;

    if (D_00247700.f1C == 0) {
        for (i = 0; i < D_00222D94; i++) {
            *(s16 *)(D_00222D90 + i * 0x40 + 0x3A) = 0x7F80;
        }
    } else {
        for (j = 0; j < D_00222D94; j++) {
            *(s16 *)(D_00222D90 + j * 0x40 + 0x3A) = D_00247700.f14[*(s16 *)(D_00222D90 + j * 0x40 + 0x3A)];
        }
    }
}
