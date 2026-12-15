/* cflags: */
/* NOTE: L00_0073D9E8 by Test: upstream PAL twin (same code as PAL L00_00741FE0, catalogue fingerprint, R10 near-miss); EXACT with remote cc.sh, standalone, relocations checked against US retail (audit_relocs), zero mismatches */
/* source: upstream PAL twin src/pal/overlays/l00_multiplayer_menu/L00_00741FE0.c, function renamed to func_L00_0073D9E8; symbols renamed to the US addresses retail encodes (callees in level copies use their catalogue names, data initializers checked against US retail) */
#include "common.h"
#include "pal/request_761c88.h"

extern s32 func_0011D9A8(void *, const char *, ...);
extern char D_00221170[];

s32 D_L00_00221100 = -1;
s32 D_L00_00221104 = -1;

u8 D_L00_00221109 = 0;
u8 D_L00_002211D0 = 0;


/* Scan a request's text into two words; store -1 in both when the scan does not return 2. */
s32 func_L00_0073D9E8(s32 unused, PalRequest761C88 *request) {
    s32 count;

    count = func_0011D9A8(request->text_1b, D_00221170, &D_L00_00221100, &D_L00_00221104);
    if (count != 2) {
        D_L00_00221100 = -1;
        D_L00_00221104 = -1;
    }
    D_L00_00221109 = 0;
    return 2;
}
