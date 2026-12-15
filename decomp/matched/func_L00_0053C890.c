/* cflags: -O2 -G8 */
/* NOTE: returns D_004A3080 (EXACT, verified locally with cc.sh and audit_relocs) */
#include "common.h"

extern u8 D_004A3080[];

void *func_L00_0053C890(void) {
    return D_004A3080;
}
