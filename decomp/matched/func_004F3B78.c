/* cflags: -O2 -G8 -Wuninitialized */
/* NOTE: 004F3B78 by OG r10: upstream PAL twin with the PAL 50 Hz timing constants changed to NTSC 60 Hz (func_00449B28(5, 0) -> (6, 0)); EXACT with remote cc.sh, standalone, relocations checked against US retail (audit_relocs) */
/* source: upstream PAL twin src/pal/game/004F4BE0.c (PAL 004F4BE0.c), function renamed to func_004F3B78; NTSC constants: func_00449B28(5, 0) -> (6, 0); symbols renamed to NTSC addresses: {'D_0023A980': 'D_0023A880', 'func_00453E20': 'func_00453608', 'D_0021EE54': 'D_0021EDD4', 'func_0047FEB0': 'func_0047F568', 'func_0047F8D8': 'func_0047EFA8', 'D_0021DE3C': 'D_0021DDB4', 'D_00239840': 'D_00239740', 'func_0046F9B0': 'func_0046F0D0', 'func_00159608': 'func_001595F8', 'func_00159138': 'func_00159128', 'func_00157FA8': 'func_00157F98', 'func_004E3300': 'func_004E23A0', 'func_00489E20': 'func_00489368', 'D_002069D0': 'D_00206948', 'D_001D2280': 'D_001D2200', 'func_001585A8': 'func_00158598', 'func_00158578': 'func_00158568', 'D_0022140C': 'D_0022130C', 'D_001719C8': 'D_00171948', 'func_00466B58': 'func_00466310', 'func_004653A0': 'func_00464B60', 'func_00466640': 'func_00465DF8', 'func_0048A6E0': 'func_00489C28', 'func_00161D00': 'func_00161CF0', 'func_0015ADC8': 'func_0015ADA8', 'func_00449B28': 'func_004494E8', 'D_002213E0': 'D_002212E0', 'func_00463E08': 'func_004635C8', 'D_0021DE98': 'D_0021DE10', 'func_00163550': 'func_001634A8', 'func_004E9020': 'func_004E80F8'} */
#define D_0023A980 D_0023A880
#define func_00453E20 func_00453608
#define D_0021EE54 D_0021EDD4
#define func_0047FEB0 func_0047F568
#define func_0047F8D8 func_0047EFA8
#define D_0021DE3C D_0021DDB4
#define D_00239840 D_00239740
#define func_0046F9B0 func_0046F0D0
#define func_00159608 func_001595F8
#define func_00159138 func_00159128
#define func_00157FA8 func_00157F98
#define func_004E3300 func_004E23A0
#define func_00489E20 func_00489368
#define D_002069D0 D_00206948
#define D_001D2280 D_001D2200
#define func_001585A8 func_00158598
#define func_00158578 func_00158568
#define D_0022140C D_0022130C
#define D_001719C8 D_00171948
#define func_00466B58 func_00466310
#define func_004653A0 func_00464B60
#define func_00466640 func_00465DF8
#define func_0048A6E0 func_00489C28
#define func_00161D00 func_00161CF0
#define func_0015ADC8 func_0015ADA8
#define func_00449B28 func_004494E8
#define D_002213E0 D_002212E0
#define func_00463E08 func_004635C8
#define D_0021DE98 D_0021DE10
#define func_00163550 func_001634A8
#define func_004E9020 func_004E80F8
#include "common.h"
/* Unknown record spans preserve the observed field offsets. */
typedef struct {
    unsigned char f00[0x18];
    short f18;
    unsigned char f1a[0x1aa];
    int f1c4;
    int f1c8;
    int f1cc;
    int f1d0[5];
    int f1e4;
} Type1;
typedef struct {
    unsigned char f00[7];
    unsigned char f07;
} Type2;
typedef struct {
    int f00[0x24];
    int f90[132];
} Type3;
typedef struct {
    int f00[4];
    unsigned int f10;
} Type4;
extern Type1 D_001719C8[];
extern Type2 D_002069D0[];
extern Type3 D_001D2280[];
extern Type4 D_00239840[];
extern unsigned char D_0023A980[];
extern int D_0021EE54, D_0021DE3C, D_0022140C, D_002213E0, D_0021DE98;
void func_00453E20(void *, int, int);
void func_0047FEB0(int, int, int, int, int);
void func_0047F8D8(void);
void func_0046F9B0(void);
void func_00126E20(int);
void func_00159608(int, int, int, int, int);
void func_00159138(void);
int func_00157FA8(void);
void func_004E3300(void);
void func_00489E20(void);
void func_001585A8(int);
void func_00158578(void);
void func_00466B58(void);
void func_004653A0(void);
void func_00466640(int);
int func_0048A6E0(int);
void func_00161D00(void);
void func_0015ADC8(void);
void func_00449B28(int, int);
void func_00463E08(void);
void func_00163550(int);
void func_004E9020(void);
/* Drains pending resources and waits for active operations before teardown. */
void func_004F3B78(void) {
    int i;
    func_00453E20(D_0023A980, -1, 128);
    if (D_0021EE54 == 1) {
        func_0047FEB0(6, 2, 0, 0, 0);
        func_0047F8D8();
    } else
        D_0021DE3C = 6;
    D_00239840[0].f10 |= 0x80000000;
    if (D_0021EE54 == 0)
        func_0046F9B0();
    func_00126E20(0);
    func_00159608(2, 0, 0, 0, 0);
    func_00159138();
    func_00157FA8();
    func_004E3300();
    func_00489E20();
    D_002069D0[0].f07 = 1;
    for (i = 0; i < 132; i++) {
        if (D_001D2280[0].f90[i]) {
            func_001585A8(D_001D2280[0].f90[i]);
            func_00158578();
            D_0022140C = 0;
            D_001D2280[0].f90[i] = 0;
        }
    }
    while (D_001719C8[0].f1c4 >= 3 || D_001719C8[0].f1cc >= 0) {
        func_00466B58();
        func_004653A0();
    }
    if (D_001719C8[0].f1e4)
        D_001719C8[0].f1e4 = 0;
    if (D_001719C8[0].f18 >= 0)
        D_001719C8[0].f18 = -1;
    func_00466640(0);
    D_002069D0[0].f07 = 0;
    func_0048A6E0(1);
    while (func_00157FA8()) {
        if (D_0021EE54 == 1) {
            func_00161D00();
            func_0015ADC8();
        }
    }
    D_002069D0[0].f07 = 1;
    func_00449B28(6, 0);
    D_0021DE98 = D_002213E0;
    func_00463E08();
    func_00163550(1);
    D_002069D0[0].f07 = 0;
    func_004E9020();
}
