/* cflags: -mno-split-addresses */
/* NOTE: L00_0076C350 by OG r10: upstream PAL twin (same code as PAL L00_00771360, catalogue fingerprint); EXACT with remote cc.sh, standalone, relocations checked against US retail (audit_relocs) */
/* source: upstream PAL twin src/pal/overlays/l00_multiplayer_menu/L00_00771360.c, function renamed to func_L00_0076C350, otherwise unchanged */
#include "common.h"

extern void *D_002234A4;

typedef struct {
    u8 b[360];
} Block;

// Clears a byte in the record at +0x3C of the global and copies a 0x168-byte block into it.
void func_L00_0076C350(Block *src) {
    u8 *base = *(u8 **)((u8 *)D_002234A4 + 0x3C);

    base[572] = 0;
    *(Block *)(base + 576) = *src;
}
