/* cflags: */
/* NOTE: 00416F60 by OG r10: upstream PAL twin (same code as PAL L01_003F9940, catalogue fingerprint); EXACT with remote cc.sh, standalone, relocations checked against US retail (audit_relocs) */
/* source: upstream PAL twin src/pal/overlays/shared/L01_003F9940.c, function renamed to func_00416F60, otherwise unchanged */
#include "pal/object_data.h"

u32 D_L01_00220FA0[2] = { 0x80805040, 0x40007EFF };
u32 D_L01_00220FA8[2] = { 0x40803020, 0x20000080 };
extern void func_L00_00576DE8(void *, void *, void *);

void func_00416F60(PalObject *object) {
    func_L00_00576DE8((u8 *)object->data + 0x170,
                      D_L01_00220FA0, D_L01_00220FA8);
}
