/* cflags: */
/* NOTE: 00478C80 by OG r10: upstream PAL twin (same code as PAL 004795A8, catalogue fingerprint); EXACT with remote cc.sh, standalone, relocations checked against US retail (audit_relocs) */
/* source: upstream PAL twin src/pal/game/004795A8.c, function renamed to func_00478C80, symbols renamed to NTSC: D_00171DB8->D_00171D38, D_0021DE70->D_0021DDE8, D_0021DE74->D_0021DDEC, D_0021DE78->D_0021DDF0, D_0021DE7C->D_0021DDF4, D_0021DE80->D_0021DDF8, D_0021DE84->D_0021DDFC, D_0021DE88->D_0021DE00, D_0021DE8C->D_0021DE04 */
#include "common.h"

extern s32 D_00171D38[];
extern f32 D_0021DDE8;
extern f32 D_0021DDEC;
extern f32 D_0021DDF0;
extern f32 D_0021DDF4;
extern f32 D_0021DDF8;
extern f32 D_0021DDFC;
extern s32 D_0021DE00;
extern f32 D_0021DE04;

void func_00478C80(s32 level) {
    D_00171D38[0] = level;
    if (level == 0) {
        D_0021DDE8 = 1.0f;
        D_0021DDEC = 1.0f;
        D_0021DDF0 = 1.0f;
        D_0021DDF4 = 0.0166666675f;
        D_0021DDF8 = 0.000277777785f;
        D_0021DDFC = 4.62962953e-06f;
        D_0021DE00 = 5;
        D_0021DE04 = 0.0166666675f;
    } else if (level == 1) {
        D_0021DDE8 = 1.20000005f;
        D_0021DDEC = 1.44000006f;
        D_0021DDF0 = 0.833333313f;
        D_0021DDF4 = 0.0200000014f;
        D_0021DDF8 = 0.000400000019f;
        D_0021DDFC = 7.99999998e-06f;
        D_0021DE00 = 6;
        D_0021DE04 = 0.0199999996f;
    } else if (level == 2) {
        D_0021DDE8 = 2.0f;
        D_0021DDEC = 2.0f;
        D_0021DDF0 = 2.0f;
        D_0021DDF4 = 0.0333333351f;
        D_0021DDF8 = 0.00111111114f;
        D_0021DDFC = 3.70370362e-05f;
        D_0021DE00 = 10;
        D_0021DE04 = 0.0333333351f;
    } else if (level == 3) {
        D_0021DDE8 = 4.0f;
        D_0021DDEC = 4.0f;
        D_0021DDF0 = 4.0f;
        D_0021DDF4 = 0.0666666701f;
        D_0021DDF8 = 0.00444444455f;
        D_0021DDFC = 0.00029629629f;
        D_0021DE00 = 20;
        D_0021DE04 = 0.0666666701f;
    }
}
