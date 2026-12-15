/* cflags: -O2 -G8 */
/* NOTE: returns D_004A30A8 (EXACT, verified locally with cc.sh and audit_relocs) */
#include "common.h"

extern u8 D_004A30A8[];

void *func_L00_0053CF40(void) {
    return D_004A30A8;
}
