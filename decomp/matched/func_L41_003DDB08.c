/* cflags: */
/* NOTE: L41_003DDB08 by OG r10: upstream PAL twin (same code as PAL L41_003DD2E8, catalogue fingerprint); EXACT with remote cc.sh, standalone, relocations checked against US retail (audit_relocs) */
/* source: upstream PAL twin src/pal/overlays/l41_battledome_tower/L41_003DD2E8.c, function renamed to func_L41_003DDB08, otherwise unchanged */
#include "common.h"
#include "pal/table_003982C8.h"

void func_L41_003DDB08(void *arg0, s32 arg1)
{
    u32 index;
    u8 *state = *(u8 **)((u8 *)arg0 + 0xAC);
    if (*(s32 *)(state + 0x54) != arg1) {
        *(s32 *)(state + 0x54) = arg1;
        *(s32 *)(state + 0x5C) = 0;
        index = (u32)arg1;
        *(s32 *)(state + 0x64) = D_003982C8[index].a;
        *(s32 *)(state + 0x68) = D_003982C8[index].b;
        *(u16 *)((u8 *)arg0 + 0x36) = (u16)((*(u16 *)((u8 *)arg0 + 0x36) & 0x87FF) | ((u32)arg1 << 11));
    }
}
