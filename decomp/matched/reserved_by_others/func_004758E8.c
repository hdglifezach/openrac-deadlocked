/* cflags: -O2 -G8 */
#include "common.h"

f32 fabsf(f32);
void func_00475740(f32 *, f32, f32, f32);

f32 func_004758E8(f32 *arg0, f32 *arg1, f32 arg2, f32 arg3, f32 arg4, f32 arg5) {
    f32 val;
    f32 diff;

    func_00475740(arg1, arg2 - *arg0, arg3, arg4);
    val = *arg0 + *arg1;
    *arg0 = val;
    diff = arg2 - val;
    if (fabsf(diff) < arg5 * 0.01f) {
        *arg0 = arg2;
        *arg1 = 0.0f;
        diff = 0.0f;
    }
    return diff;
}
