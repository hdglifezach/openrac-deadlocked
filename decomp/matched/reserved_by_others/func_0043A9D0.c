/* NOTE: Decompilation of func_0043A9D0 (camera switch/transition setup). */
#include "common.h"
#include "vu0.h"

typedef struct Cam {
    vu0_q f00;
    vu0_q f10;
    vu0_q f20;
    vu0_q f30;
    u8 pad40[0x24];
    f32 f64[3];
    void *f70;
    u8 pad74[4];
    f32 f78;
    u8 pad7C;
    u8 f7D;
    s16 f7E;
    u8 pad80[4];
    s16 f84;
    u8 pad86[8];
    s16 f8E;
    u8 pad90[4];
    s32 f94;
} Cam;

typedef struct CamSlot {
    vu0_q f00;
    u8 pad10[0x40];
    Cam *f50;
    Cam *f54;
    u8 pad58[0x258];
    s16 f2B0;
    u8 pad2B2;
    u8 f2B3;
    u8 pad2B4[0x14];
    f32 f2C8;
    u8 pad2CC[0xC];
    f32 f2D8;
    u8 pad2DC[0x58];
    s32 f334;
    u8 pad338[0x12C];
    s32 f464;
    s32 f468;
    u8 pad46C[4];
} CamSlot;

typedef struct CamDescInner {
    u8 pad0[0x1D];
    u8 f1D;
} CamDescInner;

typedef struct CamDesc {
    u8 pad0[0x1C];
    CamDescInner *f1C;
} CamDesc;

extern CamSlot D_00229C80[];
extern CamDesc *D_00221110;
extern u8 D_00233C90[];

extern void func_004537D0(void *, void *, s32);
extern void func_0043A988(void *);
extern void func_0043A3D8(s32);
extern void func_004F8708(s32);

void func_0043A9D0(Cam *arg0, s32 arg1) {
    s32 idx;
    CamSlot *slot;
    Cam *prev;
    s32 mode;
    CamDescInner *desc;
    s32 flags;
    s32 off;
    u8 *buf0;
    u8 *buf1;

    slot = &D_00229C80[arg0->f94];
    idx = arg0->f94;
    prev = slot->f50;
    mode = prev->f7E;
    if (arg1 != 0 || slot->f468 > 0) {
        mode = 4;
    }
    desc = D_00221110[arg0->f84].f1C;
    flags = 0;
    if (desc != NULL) {
        flags = desc->f1D;
    }

    if (mode == 4) {
        slot->f2B0 = 0;
        arg0->f8E = 1;
    } else if (mode == 2 || flags == 1 || flags == 5) {
        if (flags == 1) {
            f32 t = arg0->f78;
            slot->f2B3 = 0;
            if (t > 0.0f) {
                D_00229C80[idx].f2D8 = t;
                D_00229C80[idx].f2C8 = t;
            } else {
                D_00229C80[idx].f2D8 = 0.018f;
                D_00229C80[idx].f2C8 = 0.018f;
            }
        } else if (flags == 5) {
            f32 t = arg0->f78;
            slot->f2B3 = 2;
            if (t > 0.0f) {
                D_00229C80[idx].f334 = (s32)t;
            } else {
                D_00229C80[idx].f334 = 40;
            }
        }
        if (slot->f2B0 == 0) {
            slot->f2B0 = 1;
        } else {
            slot->f2B0 = 2;
        }
    } else if (prev->f7E == 3 || prev->f7E == 5 || flags == 3 || flags == 6) {
        arg0->f30 = prev->f30;
        arg0->f00 = prev->f00;
        arg0->f10 = prev->f10;
        arg0->f20 = prev->f20;
        arg0->f7D = 2;
        if (prev->f7E == 5 || flags == 6) {
            f32 t = arg0->f78;
            slot->f2B3 = 0;
            if (t > 0.0f) {
                D_00229C80[idx].f2D8 = t;
                D_00229C80[idx].f2C8 = t;
            } else {
                D_00229C80[idx].f2D8 = 0.018f;
                D_00229C80[idx].f2C8 = 0.018f;
            }
        }
    } else {
        arg0->f8E = 1;
    }

    off = idx * 0x780;
    buf0 = off + D_00233C90;
    buf1 = off + (D_00233C90 - 0x280);
    prev->f7E = 0;
    prev->f7D = 0;
    prev->f8E = 0;
    slot->f54 = prev;
    func_004537D0(buf0, buf1, 0x280);
    slot->f54->f70 = buf0;
    slot->f50 = arg0;
    arg0->f70 = buf1;
    prev = arg0;
    slot->f464 = 0;
    func_0043A988(prev);
    func_0043A3D8(idx);
    slot->f00 = prev->f30;
    vec_unpack(prev->f64, prev->f30);
    func_004F8708(idx);
}
