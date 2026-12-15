/* cflags: */
/* NOTE: 004B9BE8 by OG r10: upstream PAL twin with the PAL 50 Hz timing constants changed to NTSC 60 Hz (selected < 7 and the count 7 -> 8); EXACT with remote cc.sh, standalone, relocations checked against US retail (audit_relocs) */
/* source: upstream PAL twin src/pal/game/004BAAD8.c (PAL 004BAAD8.c), function renamed to func_004B9BE8; NTSC constants: selected < 7 and the count 7 -> 8; symbols renamed to NTSC addresses: {'func_00506BB8': 'func_00505B20', 'func_004BB770': 'func_004BA958', 'D_001CDB48': 'D_001CDAC8', 'func_0049A9D8': 'func_00499CA0', 'D_002218E0': 'D_002217E0', 'func_004A2798': 'func_004A1A60', 'func_00506590': 'func_005054F8', 'func_005071B8': 'func_00506120', 'D_003D95B0': 'D_003D9538', 'func_004BB438': 'func_004BA620', 'func_004BB418': 'func_004BA600', 'func_00498280': 'func_00497628', 'func_0049DEA8': 'func_0049D170', 'func_0049DFB8': 'func_0049D280', 'func_0049D138': 'func_0049C400', 'func_0049CFC8': 'func_0049C290', 'func_004BB4F0': 'func_004BA6D8'} */
#define func_00506BB8 func_00505B20
#define func_004BB770 func_004BA958
#define D_001CDB48 D_001CDAC8
#define func_0049A9D8 func_00499CA0
#define D_002218E0 D_002217E0
#define func_004A2798 func_004A1A60
#define func_00506590 func_005054F8
#define func_005071B8 func_00506120
#define D_003D95B0 D_003D9538
#define func_004BB438 func_004BA620
#define func_004BB418 func_004BA600
#define func_00498280 func_00497628
#define func_0049DEA8 func_0049D170
#define func_0049DFB8 func_0049D280
#define func_0049D138 func_0049C400
#define func_0049CFC8 func_0049C290
#define func_004BB4F0 func_004BA6D8
#include "common.h"

typedef void (*Action)(s32);
typedef s32 (*Predicate)(s32);
typedef struct State {
    s32 phase;
    s32 selected;
    s32 first;
    s32 second;
    s32 third;
} State;
extern u8 D_0030A490[];
extern u8 D_001CDB48[];
extern u8 D_003D95B0[];
extern s32 D_002218E0;
extern s32 func_00506BB8(void);
extern void func_004BB770(void);
extern s32 func_0049A9D8(void *descriptor, s32 owner);
extern s32 func_004A2798(s32 *group, s32 index);
extern s32 func_00506590(s32 handle, u32 value);
extern s32 func_005071B8(u32 handle, u32 resource);
extern void func_004BB438(void);
extern s32 func_00498280(s32 *selected, s32 count, Predicate predicate);
extern s32 func_004BB418(s32 index);
extern void func_0049DEA8(s32 context, s32 index, s32 handle);
extern void func_0049DFB8(s32 context, s32 count);
extern void func_0049D138(s32 context, s32 index, s32 group, s32 handle, s32 mode);
extern void func_0049CFC8(s32 context, s32 count);
extern void func_004BB4F0(void);

void func_004B9BE8(void)
{
    s32 context = func_00506BB8();
    State *state = (State *)((u32)context * 20 + (u32)D_0030A490);
    u32 descriptor;
    Action action;
    s32 group;

    func_004BB770();
    descriptor = (u32)D_001CDB48;
    state->first = func_0049A9D8((void *)descriptor, -1);
    descriptor += 8;
    func_00506590(func_004A2798(&D_002218E0, 7), 1);
    func_005071B8((u32)func_004A2798(&D_002218E0, 7), (u32)state->first);
    state->second = func_0049A9D8((void *)descriptor, -1);
    func_00506590(func_004A2798(&D_002218E0, 4), 1);
    func_005071B8((u32)func_004A2798(&D_002218E0, 4), (u32)state->second);
    state->third = func_0049A9D8((void *)(descriptor - 0x18), -1);
    func_00506590(func_004A2798(&D_002218E0, 1), 1);
    func_005071B8((u32)func_004A2798(&D_002218E0, 1), (u32)state->third);
    state->phase = 1;
    state->selected = 0;
    do {
        func_004BB438();
        action = *(Action *)((u32)D_003D95B0 + (u32)state->selected * 20);
        action(0);
        state->selected = (s32)((u32)state->selected + 1);
    } while (state->selected < 8);
    func_00498280(&state->selected, 8, func_004BB418);
    func_0049DEA8(context, 0, func_004A2798(&D_002218E0, 0x12));
    func_0049DFB8(context, 1);
    group = D_002218E0;
    func_0049D138(context, 0, group, func_004A2798(&D_002218E0, 0x12), 0);
    func_0049CFC8(context, 1);
    func_004BB4F0();
}
