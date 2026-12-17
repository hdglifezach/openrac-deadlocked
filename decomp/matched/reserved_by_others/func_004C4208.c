/* cflags: */
/* NOTE: 004C4208 by OG r10: upstream PAL twin (same code as PAL 004C5030, catalogue fingerprint); EXACT with remote cc.sh, standalone, relocations checked against US retail (audit_relocs) */
/* source: upstream PAL twin src/pal/game/004C5030.c, function renamed to func_004C4208, symbols renamed to NTSC: D_001F628C->D_001F620C, func_0045E478->func_0045DC60, func_00506BB8->func_00505B20, func_00499120->func_004983E8, func_00499118->func_004983E0, func_00498518->func_004978C0, func_00498F30->func_004981F8, D_00221980->D_00221880, D_003D21F0->D_003D2180, func_004A2798->func_004A1A60, func_005061B0->func_00505118, func_005052D0->func_00504238, func_00506000->func_00504F68, func_004C3D08->func_004C2EE0, func_005063C0->func_00505328, func_004985F0->func_00497980, func_004C52B8->func_004C4490, func_004C4078->func_004C3250, func_004C4C70->func_004C3E48, func_004C3EE0->func_004C30B8, func_004C52E0->func_004C44B8 */
#include "common.h"

typedef struct Menu {
    u8 pad0[0xC];
    s32 selected;
    s32 busy;
    u8 pad14[0x60];
} Menu;

typedef struct Item {
    s32 id;
    u8 pad4[0x8];
} Item;

extern u16 D_001F620C[];
extern Menu D_0030B7F8[];
extern Item D_003D2180[];
extern s32 D_00221880;
extern void func_0045DC60(s32, s32);
extern s32 func_00505B20(void);
extern s32 func_004983E8(s32);
extern s32 func_004983E0(void);
extern s32 func_004978C0(s32);
extern s32 func_004981F8(s32, s32);
extern s32 func_004A1A60(s32 *, s32);
extern s32 func_00505118(s32, f32 *, f32 *, f32 *, f32 *);
extern void func_00504238(s32, f32, f32);
extern s32 func_00504F68(s32, s32);
extern u32 func_004C2EE0(s32, s32);
extern s32 func_00505328(s32, u32);
extern void func_00497980(s32);
extern void func_004C4490(void);
extern void func_004C3250(s32);
extern void func_004C3E48(void);
extern void func_004C30B8(s32);
extern void func_004C44B8(void);

// Per-frame update of a list menu: sets its labels and, for each list
// event, moves the cursor and recolours the entries or calls the handler.
void func_004C4208(void)
{
    Menu *m;
    s32 s;
    s32 i;
    s32 h;
    f32 x;
    f32 y;
    f32 z;

    if (D_001F620C[0]) {
        func_0045DC60(0x2FAD, 0x682);
        func_0045DC60(0x2FAE, 0x683);
    } else {
        func_0045DC60(0x2FA3, 0x678);
        func_0045DC60(0x2FA4, 0x679);
        func_0045DC60(0x2FA5, 0x67A);
        func_0045DC60(0x2FA6, 0x67B);
        func_0045DC60(0x2FA7, 0x67C);
    }
    m = &D_0030B7F8[func_00505B20()];
    switch (func_004983E8(6)) {
    case 1:
        if (m->busy) {
            func_004C3E48();
        } else {
            s = func_004983E0();
            if (!func_004981F8(s, func_004978C0(m->selected))) {
                func_00497980(4);
            } else {
                func_00505118(func_004A1A60(&D_00221880, D_003D2180[m->selected].id), &x, &y, &z, &z);
                func_00504238(func_004A1A60(&D_00221880, s + 0xDC), x, y);
                func_00504F68(func_004A1A60(&D_00221880, s + 0xDC), 1);
                for (i = 0; i < 10; i++) {
                    h = func_004A1A60(&D_00221880, D_003D2180[i].id);
                    func_00505328(h, func_004C2EE0(i, i == m->selected));
                }
                func_00497980(0x21);
            }
        }
        break;
    case 2:
        func_004C4490();
        break;
    case 5:
        func_004C3250(1);
        break;
    case 6:
        func_004C3250(0);
        break;
    case 7:
        if (m->busy) {
            func_00497980(4);
        } else {
            func_004C30B8(1);
        }
        break;
    case 8:
        if (m->busy) {
            func_004C3E48();
        } else {
            func_004C30B8(0);
        }
        break;
    case 9:
    case 10:
        func_004C30B8(1);
        break;
    case 11:
    case 12:
        func_004C30B8(0);
        break;
    case 13:
        func_004C44B8();
        break;
    }
}
