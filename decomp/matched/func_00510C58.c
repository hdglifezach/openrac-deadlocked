/* cflags: */
/* NOTE: 00510C58 by OG r10: upstream PAL twin (same code as PAL 00511D30, catalogue fingerprint); EXACT with remote cc.sh, standalone, relocations checked against US retail (audit_relocs) */
/* source: upstream PAL twin src/pal/game/00511D30.c, function renamed to func_00510C58, otherwise unchanged */
#include "pal/player_slots.h"

/* Return the player whose first word equals id, or NULL. */
void *func_00510C58(u32 id) {
    s32 index;
    u8 *player;

    for (index = 0, player = D_003367B8[0]; index < PAL_PLAYER_SLOT_COUNT; player = D_003367B8[++index]) {
        if (player != NULL) {
            player = D_003367B8[index];
            if (player != NULL && *(u32 *)player == id) {
                return player;
            }
        }
    }
    return NULL;
}
