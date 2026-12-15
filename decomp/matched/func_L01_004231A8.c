/* cflags: */
/* NOTE: L01_004231A8 by OG r10: upstream PAL twin (same code as PAL L01_00466F50, catalogue fingerprint); EXACT with remote cc.sh, standalone, relocations checked against US retail (audit_relocs) */
/* source: upstream PAL twin src/pal/overlays/shared/L01_00466F50.c, function renamed to func_L01_004231A8, otherwise unchanged */
#include "common.h"

typedef int u128_t __attribute__((mode(TI)));
typedef struct {
    u128_t q[5];
} S_2BEE10;
extern S_2BEE10 D_003B2450;
extern void func_004149F0(S_2BEE10 *, u8 *, s32, s32);

/* PAL: from rac3-decomp's func_L01_0038E968 */
void func_L01_004231A8(u8 *a0) {
    S_2BEE10 m = D_003B2450;
    func_004149F0(&m, a0 + 16, 0, 0);
}
