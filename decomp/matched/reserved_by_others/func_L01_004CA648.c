/* cflags: -G16 */
/* NOTE: L01_004CA648 by Test: upstream PAL twin (same code as PAL L01_004CC570, catalogue fingerprint, R10 near-miss); EXACT with remote cc.sh, standalone, relocations checked against US retail (audit_relocs), zero mismatches */
/* source: upstream PAL twin src/pal/overlays/shared/L01_004CC570.c, function renamed to func_L01_004CA648; the file's own data renamed to the US addresses retail uses: D_L01_002220D8: D_L01_00222028, D_L01_002220E8: D_L01_00222038 ; callback table entry func_L01_004D1040 -> func_L01_004CF118 (US retail table at 0x222038) */
#include "pal/l01_0046DD08.h"

typedef struct {
    PalObjectQueryCallbacks base;
    u8 pad08[8];
} DispatchBlock;

s32 func_L01_004CF118(void *object);
extern u8 D_L01_003AB350[];

static DispatchBlock D_L01_00222028 = {{func_L01_004CE3E0, NULL}, {0}};
static PalObjectQueryCallbacks D_L01_00222038 = {func_L01_004CE3E0, func_L01_004CF118};

void *func_L01_004CA648(void *unused, s32 selector, s32 *size)
{
    switch (selector) {
    case 5:
        *size = sizeof(D_L01_00222028);
        return &D_L01_00222028;
    case 20:
        *size = sizeof(D_L01_00222038);
        return &D_L01_00222038;
    case 0:
        *size = 36;
        return D_L01_003AB350;
    default:
        return NULL;
    }
}
