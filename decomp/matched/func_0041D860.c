/* cflags: */
/* NOTE: 0041D860 by OG r10: upstream PAL twin (same code as PAL 0041D960, catalogue fingerprint); EXACT with remote cc.sh, standalone, relocations checked against US retail (audit_relocs) */
/* source: upstream PAL twin src/pal/game/0041D960.c, function renamed to func_0041D860, otherwise unchanged */
#include "common.h"

typedef struct { char _p0[0xAC]; u8 *fAC; } Type1;

extern s32 D_00221388;
extern char D_003CD6A0[];
extern char D_003CD760[];
extern void func_004520F8(void *, void *, s32, void *, f32);
extern void func_0041D8F0(Type1 *);

// Initialises the five blocks of the object's data from two templates.
void func_0041D860(Type1 *o) {
    u8 *d = o->fAC;

    func_004520F8(&D_00221388, d + 0x110, 2, D_003CD6A0, 1.0f);
    func_004520F8(&D_00221388, d + 0x190, 2, D_003CD6A0, 1.0f);
    func_004520F8(&D_00221388, d + 0x210, 2, D_003CD6A0, 1.0f);
    func_0041D8F0(o);
    func_004520F8(&D_00221388, d + 0x390, 2, D_003CD760, 1.0f);
    func_004520F8(&D_00221388, d + 0x410, 2, D_003CD760, 1.0f);
}
