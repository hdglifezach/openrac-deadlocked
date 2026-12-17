/* cflags: */
/* NOTE: L00_0070B310 by OG r10: upstream PAL twin (same code as PAL L00_0070F130, catalogue fingerprint); EXACT with remote cc.sh, standalone, relocations checked against US retail (audit_relocs) */
/* source: upstream PAL twin src/pal/overlays/l00_multiplayer_menu/L00_0070F130.c, function renamed to func_L00_0070B310, otherwise unchanged */
#include "common.h"

typedef struct { char c[8]; } B8;
extern s32 D_003F3D70[];
extern B8 D_00220B48[];
extern void func_L00_0070D8B0();
/* Build a request on the stack and pass it on. */
void func_L00_0070B310(s32 arg0) {
    struct { s32 f0; s32 f4; s32 f8; char pad[0xF]; B8 s; char rest[0x1A0 - 0x2B]; } b;
    b.f0 = D_003F3D70[0];
    b.f4 = 1;
    b.f8 = arg0;
    b.s = D_00220B48[0];
    func_L00_0070D8B0(&b);
}
