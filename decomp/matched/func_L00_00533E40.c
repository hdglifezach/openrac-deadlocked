/* cflags: @ee296 -O2 -G0 */
/* NOTE: @ee296, verified with real ee-gcc 2.96 (vpscheck296.sh) */
/* source: upstream PAL twin src/pal/overlays/l00_multiplayer_menu/L00_00564BC8.c (same code as PAL L00_00564BC8, catalogue fingerprint), function renamed to func_L00_00533E40, otherwise unchanged; relocations checked against US retail (audit_relocs) */
#include "common.h"

extern s32 func_L00_00566188(s32 offset, s32 count, s32 *offsets);

static inline u32 shuffle_then_rotate(u32 value)
{
    s32 word = (s32)value;
    s32 shuffled = ((s32)(value << 16) & 0x00FF0000) | ((word >> 8) & 0xFF)
                 | ((s32)(value << 8) & 0xFF000000) | ((word >> 16) & 0xFF00);
    s32 rotated = ((s32)((u32)shuffled << 13) & -0x2000) | ((u32)shuffled >> 19);
    return (((s32)((u32)rotated << 8) & -0x100) | ((u32)rotated >> 24)) ^ 0x09F8ED17;
}

static inline u32 rotate_right_thirteen(u32 value)
{
    return (((s32)value >> 13) & 0x7FFFF) | ((value << 19) & 0xFFF80000);
}

typedef enum {
    ShuffleRotateAndXor,
    Xor,
    RotateRightThirteen,
} WordTransform;

static inline s32 transform_words(u32 *start, u32 *end, u32 *base, s32 count,
                                  s32 *excluded, WordTransform transform, u32 mask)
{
    while ((s32)start < (s32)end) {
        const u32 key = mask;
        if (func_L00_00566188((u32)start - (u32)base, count, excluded) > 0) {
            switch (transform) {
            case ShuffleRotateAndXor:
                *start = shuffle_then_rotate(*start);
                break;
            case Xor:
                *start ^= key;
                break;
            case RotateRightThirteen:
                *start = rotate_right_thirteen(*start);
                break;
            }
        }
        ++start;
    }
    return 0;
}

s32 func_L00_00533E40(u32 *start, u32 *end, u32 *base, s32 count, s32 *excluded)
{
    return transform_words(start, end, base, count, excluded, ShuffleRotateAndXor, 0);
}



