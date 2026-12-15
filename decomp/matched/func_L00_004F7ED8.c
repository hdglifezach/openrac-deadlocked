/* cflags: @ee29 -O2 -G0 */
/* NOTE: calls D_00466870 or tail-calls func_L00_004F84C8 (@ee29 -O2 -G0, EXACT, verified locally with cc.sh and audit_relocs) */
#include "common.h"

extern void (*D_00466870)(void);
void func_L00_004F84C8(s32, s32, s32, s32, s32);

void func_L00_004F7ED8(void) {
    if (D_00466870 == NULL) {
        func_L00_004F84C8(0x1A, 0x92, 0xE, 0, 0);
        return;
    }
    D_00466870();
}
