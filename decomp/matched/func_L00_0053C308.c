/* cflags: -O2 -G8 */
/* NOTE: clears 4 fields and returns 1 (EXACT, verified locally with cc.sh and audit_relocs) */
#include "common.h"

s32 func_L00_0053C308(void *arg0) {
    *(s32 *)((u8 *)arg0 + 0xC) = 0;
    *(s32 *)((u8 *)arg0 + 0x1C) = 0;
    *(s32 *)((u8 *)arg0 + 0x20) = 0;
    *(s32 *)((u8 *)arg0 + 0x14) = 0;
    return 1;
}
