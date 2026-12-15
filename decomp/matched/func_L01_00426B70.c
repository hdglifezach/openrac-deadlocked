/* cflags: */
/* NOTE: L01_00426B70 by OG r10: upstream PAL twin (same code as PAL L01_004277E8, catalogue fingerprint); EXACT with remote cc.sh, standalone, relocations checked against US retail (audit_relocs) */
/* source: upstream PAL twin src/pal/overlays/shared/L01_004277E8.c, function renamed to func_L01_00426B70, otherwise unchanged */
#include "common.h"

typedef struct Type3 Type3;
typedef struct {
    char pad0[0x4C];
    s32 (*f4C)(Type3 *);
} Type4;
struct Type3 {
    char pad0[0x14];
    Type4 *f14;
    char pad18[0x2655];
    u8 f266D;
};
typedef struct {
    Type3 *f0;
} Type2;
typedef struct {
    char pad0[0x34];
    u16 f34;
    char pad36[0x76];
    Type2 *fAC;
} Type1;

extern s32 D_0021E898;
extern s32 D_0021DE24;
extern void func_0046C6B0(Type1 *);

/* Keeps the object going while its owner's handler reports the expected value; otherwise clears two of its flags. */
void func_L01_00426B70(Type1 *a0) {
    Type2 *q = a0->fAC;
    Type3 *p;

    if (D_0021E898 != 0 && q != NULL) {
        p = q->f0;
        if (p->f266D != 0 && p->f14->f4C(p) == D_0021DE24) {
            func_0046C6B0(a0);
            return;
        }
    }
    a0->f34 &= 0xFFBE;
}
