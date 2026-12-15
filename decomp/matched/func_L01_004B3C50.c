/* cflags: -O2 -G8 -Wuninitialized */
/* NOTE: L01_004B3C50 by OG r10: upstream PAL twin (same code as PAL L01_004B5780, catalogue fingerprint); EXACT with remote cc.sh, standalone, relocations checked against US retail (audit_relocs) */
/* source: upstream PAL twin src/pal/overlays/l01_dreadzone_station/L01_004B5780.c, function renamed to func_L01_004B3C50, otherwise unchanged */
#include "common.h"

/* Set the flag when one of the six entries is 2. */
int func_L01_004B3C50(u8 *a1)
{
  u8 *base = *(u8 **)(a1 + 172);
  u8 *cursor;
  int value;
  int two = 2;
  int one = 1;
  int count = 5;

  base[1669] = 0;
  cursor = base + 1148;
  do {
    value = *cursor;
    count--;
    if (value) {
      if (value == two)
        base[1669] = one;
    }
    ++cursor;
  } while (count >= 0);
  return value;
}
