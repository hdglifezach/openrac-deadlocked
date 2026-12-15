/* cflags: */
/* NOTE: L01_00465B98 by OG r10: upstream PAL twin (same code as PAL L01_00423DF8, catalogue fingerprint); EXACT with remote cc.sh, standalone, relocations checked against US retail (audit_relocs) */
/* source: upstream PAL twin src/pal/overlays/shared/L01_00423DF8.c, function renamed to func_L01_00465B98, otherwise unchanged */
#include "common.h"

typedef int u128_t __attribute__((mode(TI)));
typedef struct {
    u128_t q[5];
} S_2BEE10;
extern S_2BEE10 D_003B1E60;
extern void func_004149F0(S_2BEE10 *, u8 *, s32, s32);

/* PAL: from rac3-decomp's func_L01_0038E968 */
void func_L01_00465B98(u8 *a0) {
    S_2BEE10 m = D_003B1E60;
    func_004149F0(&m, a0 + 16, 0, 0);
}
