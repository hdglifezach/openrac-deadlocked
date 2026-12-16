/* NOTE: func_004B2610 by DeepSeek (deepseek-flash) via OG's fixer: EXACT with og_decomp tools/try_func.py (stock cc.sh, standalone) */
#include "common.h"

typedef struct {
    s32 f0;
    u8 pad4[0x160 - 4];
    u8 f160;
    u8 pad161[3];
    s32 f164;
} Unk30F4A8;

extern Unk30F4A8 D_0030F4A8;
extern u8 D_002227D8;

s32 func_004A1A60(void *, s32);
void func_L00_0069C340(s32, f32 *, f32 *);
f32 func_004757E0(f32 *, f32, f32, f32);
void func_L00_0069BED8(s32, f32, f32);

void func_004B2610(void) {
    f32 sp0;
    f32 sp4;

    if (D_0030F4A8.f164 != 0) {
        func_L00_0069C340(func_004A1A60(&D_002227D8, 7), &sp0, &sp4);
        if (func_004757E0(&sp4, 0.22999999f, 0.3f, 0.01f) != 0.0f) {
            func_L00_0069BED8(func_004A1A60(&D_002227D8, 7), sp0, sp4);
        } else {
            D_0030F4A8.f160 = 0;
            D_0030F4A8.f0++;
        }
    } else {
        D_0030F4A8.f160 = 0;
        D_0030F4A8.f0++;
    }
}
