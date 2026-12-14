/* cflags: @ee29 -O2 -G0 */
/* from E:/OpenRAC-Deadlocked/OpenRAC/games/rac3/decomp/src\boot_elf\core\12EDD0.c */

typedef struct { u8 pad[0x10]; s32 a, b, c; } Slot_0012EE18;
extern Slot_0012EE18 D_001AF010[2][4];
typedef struct { s32 command, a, b, result; void *start; s32 mode; s32 pad[26]; } Packet_0012EE18;
extern s32 D_001AF200[];
extern u8 D_001AEFC0[];
extern s32 D_00167C24;
extern s32 D_00167C20;
s32 func_0013B368(s32 unused) {
    extern s32 func_0012A718(void *, s32, s32, void *, s32, void *, s32, void *, void *);
    extern s32 func_0012D420(void);
    extern s32 func_0012D470(void);
    extern void func_00129918();
    extern void func_0013B320();
    s32 i, state;
    for (i = 0; i < 4; i++) {
        D_001AF010[0][i].a = 0;
        D_001AF010[0][i].c = 0;
        D_001AF010[0][i].b = 0;
        D_001AF010[1][i].a = 0;
        D_001AF010[1][i].c = 0;
        D_001AF010[1][i].b = 0;
    }
    ((Packet_0012EE18 *)D_001AF200)->start = 0;
    ((Packet_0012EE18 *)D_001AF200)->command = 16;
    ((Packet_0012EE18 *)D_001AF200)->mode = D_00167C24;
    if (func_0012A718(D_001AEFC0, 1, 0, (void *)D_001AF200, 128, (void *)D_001AF200, 128, 0, 0) < 0) return 0;
    D_00167C20 = 0;
    state = func_0012D420();
    func_00129918(0x80000019, func_0013B320, 0);
    if (state == 1) func_0012D470();
    return ((Packet_0012EE18 *)D_001AF200)->result;
}

