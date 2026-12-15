/* cflags: */
/* NOTE: L00_0068F9B8 by Test: upstream PAL twin (same code as PAL L00_00693180, catalogue fingerprint, R10 near-miss); EXACT with remote cc.sh, standalone, relocations checked against US retail (audit_relocs), zero mismatches */
/* source: upstream PAL twin src/pal/overlays/shared/L00_00693180.c, function renamed to func_L00_0068F9B8; the file's own data renamed to the US addresses retail uses: D_L00_0022039C: D_L00_002202DC */
#include "common.h"

s32 D_L00_002202DC = 0;

s32 func_L00_0068F9B8(void)
{
    switch (D_L00_002202DC) {
    case 1:
    case 2:
        return 1;
    case 3:
    case 4:
        return 2;
    case 5:
    case 11:
    case 16:
        return 3;
    default:
        return 0;
    }
}
