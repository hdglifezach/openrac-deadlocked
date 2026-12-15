/* cflags: @ee296 -O2 -G0 */
/* NOTE: @ee296, verified with real ee-gcc 2.96 (vpscheck296.sh) */
/* source: upstream PAL twin src/pal/overlays/l00_multiplayer_menu/L00_00548958.c (same code as PAL L00_00548958, catalogue fingerprint), function renamed to func_L00_00548458, otherwise unchanged; relocations checked against US retail (audit_relocs) */
#include "common.h"

typedef struct {
    u8 unknown00[8];
    s32 (*call)(s32, s32, s32, s32, s32, s32, s32);
} DispatchTable;

typedef struct {
    u8 unknown00[0x10];
    DispatchTable *table;
    u8 unknown14[0xC];
    s32 context;
} Dispatcher;

extern s32 func_00408260(s32 status);

static inline s32 dispatch(Dispatcher *self, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg7)
{
    return self->table->call(self->context, arg1, arg2, arg3, arg4, arg5, arg7);
}


s32 func_L00_00548458(Dispatcher *self, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7)
{
    s32 status = dispatch(self, arg1, arg2, arg3, arg4, arg5, arg7);

    if (status != 0)
        return func_00408260(status);
    return 0;
}
