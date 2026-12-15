/* cflags: @divpad */
/* NOTE: 0054B150 by OG r10: upstream PAL twin with the PAL 50 Hz timing constants changed to NTSC 60 Hz (75 -> 90, 75.0f -> 90.0f, 25 -> 30, 25.0f -> 30.0f); EXACT with remote cc.sh, standalone, relocations checked against US retail (audit_relocs) */
/* source: upstream PAL twin src/pal/game/0054C6B8.c (PAL 0054C6B8.c), function renamed to func_0054B150; NTSC constants: 75 -> 90, 75.0f -> 90.0f, 25 -> 30, 25.0f -> 30.0f; symbols renamed to NTSC addresses: {'func_00453CE8': 'func_004534D0', 'func_004F6150': 'func_004F50D0'} */
#define func_00453CE8 func_004534D0
#define func_004F6150 func_004F50D0
#include "common.h"

typedef struct {
    s32 state;
    s32 timer;
    s32 pad8[3];
    f32 fade;
} Fade;

extern s32 func_00453CE8(s32 *);
extern void func_004F6150(f32);

extern Fade D_00355DA0;
extern s32 D_00355330[];

s32 func_0054B150(s32 arg0) {
    s32 ret = 0;

    switch (D_00355DA0.state) {
    case 0:
        if (func_00453CE8(&D_00355DA0.timer)) {
            D_00355DA0.state = 1;
            D_00355DA0.timer = 90;
        } else {
            D_00355DA0.fade = (f32)D_00355DA0.timer / 90.0f;
        }
        break;
    case 1:
        if (func_00453CE8(&D_00355DA0.timer)) {
            D_00355DA0.state = 2;
            D_00355DA0.timer = 30;
        }
        D_00355DA0.fade = 0.0f;
        break;
    case 2:
        ret = 0;
        if (func_00453CE8(&D_00355DA0.timer)) {
            ret = arg0;
        }
        D_00355DA0.fade = 1.0f - (f32)D_00355330[0] / 30.0f;
        break;
    }
    func_004F6150(0.0f);
    return ret;
}
