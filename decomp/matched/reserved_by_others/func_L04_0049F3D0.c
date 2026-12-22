/* cflags: -O1 -G8 */
#include "common.h"
typedef struct { u8 pad0[0x18]; f32 f18; } A;
f32 func_L04_0049F3D0(A *a) { register f32 h asm("$f0") = 0.5f; f32 x = a->f18; return x - h; }
