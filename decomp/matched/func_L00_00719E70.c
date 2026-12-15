/* cflags: */
/* NOTE: L00_00719E70 by OG r10: upstream PAL twin (same code as PAL L00_0071DCD8, catalogue fingerprint); EXACT with remote cc.sh, standalone, relocations checked against US retail (audit_relocs) */
/* source: upstream PAL twin src/pal/overlays/l00_multiplayer_menu/L00_0071DCD8.c, function renamed to func_L00_00719E70, otherwise unchanged */
#include "common.h"

typedef struct Type2 {
    u8 pad0[632];
    u8 f274;
} Type2;

typedef struct Type1 {
    u8 pad0[252];
    Type2 *f0F8;
} Type1;

extern void func_L00_0071D6E8(void *arg0, s32 arg1, s32 arg2);
extern void func_L00_00768490(void *arg0);
extern void func_L00_007684C0(void *arg0, s32 arg1);

/* runs the first child's step, then the second child's step when its byte at 0x274 is zero */
void func_L00_00719E70(Type1 *arg0, s32 arg1, s32 arg2) {
    Type2 *temp_s0;

    temp_s0 = arg0->f0F8;
    if (temp_s0 != NULL) {
        func_L00_00768490(temp_s0);
        func_L00_0071D6E8(arg0, 38, arg2);
        if (temp_s0->f274 == 0) {
            func_L00_007684C0(temp_s0, arg1);
        }
    }
}
