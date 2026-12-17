/* cflags: */
/* NOTE: L00_005EE1D8 by Test: US twin (same catalogue fingerprint as func_L00_005FA0E0, matched upstream); EXACT with remote cc.sh, standalone, relocations checked against US retail (audit_relocs), zero mismatches */
/* source: upstream rac4-decomp src/overlays/shared/L00_005FA0E0.c, func_L00_005FA0E0 trimmed to its definition and renamed to func_L00_005EE1D8; symbols renamed to the US addresses retail encodes (func_L00_005FA0C0: func_0046C060) */
#include "common.h"

extern f32 func_0046C060();

s32 func_L00_005EE1D8(f32 *arg0, f32 arg1) {
    f32 r = func_0046C060();
    f32 x = arg0[0x48 / 4];
    s32 a;
    s32 b;
    s32 c;
    s32 res;

    b = (s32)(arg1 * 4096.0f + 0.5f);
    a = (s32)(r * 4096.0f + 0.5f);
    c = (s32)((r - x * 0.5f) * 4096.0f + 0.5f);

    if (x < 0.0f) {
        if (b >= a && b < c) {
            return 1;
        }
        return 0;
    }
    if (a >= b && c < b) {
        return 1;
    }
    return 0;
}
