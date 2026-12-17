/* cflags: -ffast-math -fno-schedule-insns2 */
/* NOTE: L01_004F2070 by OG r7: r6/b4F.c source; the last diff (lwc1 cur vs add.s lim+2.5 order) was sched2, so the file is built without it (-fno-schedule-insns2, as 3 upstream overlay files are); EXACT with remote cc.sh, standalone */
#include "common.h"

void func_L01_004F2070(f32 arg0, u8 *arg1, u8 *arg2) {
    f32 zero = 0.0f;
    f32 lim;
    f32 m;
    f32 cur;
    f32 d;

    if (arg0 <= zero) {
    } else {
        *(f32 *)(arg2 + 0x20) = zero;
        lim = *(f32 *)(arg2 + 0x14);
        m = *(f32 *)(arg1 + 0x18) + arg0;
        lim = lim + 2.5f;
        m = (lim < m) ? lim : m;
        cur = *(f32 *)(arg2 + 0x24);
        if (cur < m) {
            d = m - cur;
            d = (d < 0.083333336f) ? d : 0.083333336f;
            *(f32 *)(arg2 + 0x24) = m;
            *(f32 *)(arg2 + 0x18) += d;
        }
    }
}
