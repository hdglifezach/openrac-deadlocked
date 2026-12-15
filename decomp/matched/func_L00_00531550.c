/* cflags: @ee296 -O2 -G0 */
/* NOTE: @ee296, verified with real ee-gcc 2.96 (vpscheck296.sh) */
/* source: upstream PAL twin src/pal/overlays/l00_multiplayer_menu/L00_00531A50.c (same code as PAL L00_00531A50, catalogue fingerprint), function renamed to func_L00_00531550, otherwise unchanged; relocations checked against US retail (audit_relocs) */
#include "common.h"

extern void func_003FEC08();
extern void func_003FEC70(void *, void *);

s32 func_L00_00531550(void *arg0, void *arg1) {
    func_003FEC08((u8 *)arg0 + 0x100);
    func_003FEC70((u8 *)arg0 + 0x80, (u8 *)arg1 + 8);
    func_003FEC08(arg0, (u8 *)arg1 + 0x10);
    return 0;
}
