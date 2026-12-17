/* cflags: @ee29 -O2 -G0 */
/* NOTE: initializes D_004A1888 via func_L00_004F8888 (@ee29 -O2 -G0, EXACT, verified locally with cc.sh and audit_relocs) */
#include "common.h"

extern s32 D_004A1888[];
void func_L00_0051C548(void);
void func_L00_0051C640(void);
s32 func_L00_004F8888(void (*)(void), void (*)(void));

s32 func_L00_0051C720(void) {
    if (D_004A1888[0] != 0) {
        return 1;
    }
    D_004A1888[0] = func_L00_004F8888(func_L00_0051C548, func_L00_0051C640);
    return D_004A1888[0] != 0;
}
