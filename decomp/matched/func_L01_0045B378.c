/* cflags: */
/* NOTE: L01_0045B378 by OG r10: upstream PAL twin (same code as PAL L01_0045C658, catalogue fingerprint); EXACT with remote cc.sh, standalone, relocations checked against US retail (audit_relocs) */
/* source: upstream PAL twin src/pal/overlays/shared/L01_0045C658.c, function renamed to func_L01_0045B378, otherwise unchanged */
#include "common.h"
s32 func_L01_0045B378(const u8 *object)
{
 const u8 *state=*(const u8 **)(object+0xAC);
 if (*(const s32 *)(state+0x410)!=0) {
  s32 value=*(const s32 *)(state+0x42C);
  return value!=0 ? value : 2;
 }
 return 3;
}
