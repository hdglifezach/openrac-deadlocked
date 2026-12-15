/* cflags: @ee29 -O2 -G0 */
/* NOTE: L00_004F7C28 by OG r10: upstream PAL twin (same code as PAL L00_004F7EA0, catalogue fingerprint); EXACT with remote cc.sh, standalone, relocations checked against US retail (audit_relocs) */
/* source: upstream PAL twin src/pal/overlays/l00_multiplayer_menu/L00_004F7EA0.c, function renamed to func_L00_004F7C28, otherwise unchanged */
#include "menu_packet_parser.h"

typedef void (*EventCallback)(void *);
typedef void (*EventNotification)(s32, s32, s32 *, s32, u64, s32);

typedef struct {
    u8 pad00[0x04];
    EventCallback f04;
    u8 pad08[0x18 - 0x08];
    EventCallback f18;
    u8 pad1C[0x40 - 0x1C];
    EventCallback f40;
    u8 pad44[0x50 - 0x44];
    MenuPacketParser f50;
    u8 pad54[0x70 - 0x54];
    EventCallback f70;
    u8 pad74[0x7C - 0x74];
    s32 (*f7C)(void *, s32);
    u8 pad80[0x84 - 0x80];
    void (*f84)(void *, u32, s32, EventNotification);
    EventCallback f88;
    EventCallback f8C;
    u8 pad90[0xCC - 0x90];
    EventCallback fCC;
    u8 padD0[0xD8 - 0xD0];
    EventCallback fD8;
} EventCallbacks;

extern EventCallbacks D_00466800;
extern void func_L00_004F89C8(s32, s32, s32, const char *, s32);

#define REPORT_UNREGISTERED_CALLBACK(code) func_L00_004F89C8(26, (code), 14, NULL, 0)



void func_L00_004F7C28(void *object)
{
    if (D_00466800.f40 != NULL) {
        D_00466800.f40(object);
    } else {
        REPORT_UNREGISTERED_CALLBACK(0x7C);
    }
}
