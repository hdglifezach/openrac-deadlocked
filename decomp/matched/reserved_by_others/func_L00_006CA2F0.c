/* cflags: */
/* NOTE: L00_006CA2F0 by OG r10: upstream PAL twin (same code as PAL L00_006CDC58, catalogue fingerprint); EXACT with remote cc.sh, standalone, relocations checked against US retail (audit_relocs) */
/* source: upstream PAL twin src/pal/overlays/shared/L00_006CDC58.c, function renamed to func_L00_006CA2F0, otherwise unchanged */
#include "common.h"
#include "pal/player_action_history.h"


s32 func_L00_006CA2F0(const PlayerActionHistory *history, s32 id, s32 maxAge)
{
    return player_action_history_has_action(history, id, maxAge, 1);
}
