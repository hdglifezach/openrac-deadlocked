/* cflags: @ee296 -O2 -G0 */
/* NOTE: @ee296, verified with real ee-gcc 2.96 (vpscheck296.sh) */
/* source: upstream PAL twin src/pal/overlays/l00_multiplayer_menu/L00_005573D8.c (same code as PAL L00_005573D8, catalogue fingerprint), function renamed to func_L00_00556ED8, symbols renamed to NTSC: func_L00_005574D8->func_L00_00556FD8, func_L00_00561050->func_L00_00560B50; relocations checked against US retail (audit_relocs) */
#include "common.h"

extern s32 D_004A3B30;
extern s32 D_004A3B34;
extern s32 D_004A3B38;
extern char D_004B0B28[];
extern char D_004B0B30[];
extern char D_004B0B38[];
extern void func_L00_00556FD8();
extern void func_L00_00560B50();

/* Records two arguments, clears a third word and starts func_L00_00560B50 with three tables and a callback. */
void func_L00_00556ED8(s32 arg0, s32 arg1, s32 arg2) {
    D_004A3B30 = arg1;
    D_004A3B38 = arg0;
    D_004A3B34 = 0;
    func_L00_00560B50(D_004B0B28, D_004B0B30, D_004B0B38, arg2, func_L00_00556FD8);
}
