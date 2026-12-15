/* cflags: @ee296 -Os -G0 -mno-split-addresses */
/* NOTE: @ee296, verified with real ee-gcc 2.96 (vpscheck296.sh) */
/* source: upstream PAL twin src/pal/net/01EA9ED8.c (same code as PAL 01EA9ED8, catalogue fingerprint), function renamed to func_01EA9ED8, otherwise unchanged; relocations checked against US retail (audit_relocs) */
#include "common.h"

typedef struct Type1 Type1;
struct Type1 {
    u8 f0;
    char _p1[0x3];
    s32 f4;
    s32 f8;
};

extern s32 func_01EAA098(s32 *arg0);
extern s32 func_01EAA060(void *object);

/* Drops one hold on the slot if owned by the current id; frees it at zero. */
s32 func_01EA9ED8(Type1 *arg0, s32 *arg1) {
    s32 id;
    s32 ret;

    if (arg0 == NULL) {
        return 2;
    }
    if (arg0->f0 != 1) {
        return 2;
    }
    ret = func_01EAA098(&id);
    if (ret != 0) {
        return ret;
    }
    if (id != arg0->f8) {
        return 0x385;
    }
    if (arg0->f4 == 0) {
        return 0x386;
    }
    arg0->f4--;
    if (arg1 != NULL) {
        *arg1 = arg0->f4;
    }
    if (arg0->f4 == 0) {
        arg0->f8 = 0;
        ret = func_01EAA060(arg0);
        if (ret != 0) {
            return ret;
        }
    }
    return 0;
}
