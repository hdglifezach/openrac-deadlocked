/* cflags:  */
/* NOTE: L00_006FFE50 by OG r10: upstream PAL twin (same code as PAL L00_00703BE8, catalogue fingerprint); EXACT with remote cc.sh, standalone, relocations checked against US retail (audit_relocs) */
/* source: upstream PAL twin src/pal/overlays/l00_multiplayer_menu/L00_00703BE8.c, function renamed to func_L00_006FFE50, otherwise unchanged */
#include "common.h"

s32 func_L00_006FFE50(u8 *a0, s32 a1)
{
  s32 *parameter_view;
  if (a1 >= 0x20)
  {
    a1 = 0x1F;
  }
  parameter_view = &a1;
  if ((*parameter_view) < 0)
  {
    a1 = 0;
  }
  return *((s32 *) ((a0 + (a1 * 0x44)) + 2616));
}
