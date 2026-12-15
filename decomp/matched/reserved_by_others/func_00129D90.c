/* cflags: @ee29 -O2 -G0 */
/* from E:/OpenRAC-Deadlocked/OpenRAC/games/rac3/decomp/src\boot_elf\core\121D70.c */

typedef struct {
    s32 pid;
    void *pkt_table;
    s32 pkt_table_len;
    s32 unk0C;
    s32 unk10;
    void *rdata_table;
    s32 rdata_table_len;
    void *client_table;
    s32 client_table_len;
    s32 rdata_table_idx;
} SifRpcData_121FE8;
extern s32 D_0016469C[];
extern u8 D_001A62C0[];
extern u8 D_001A6AC0[];
extern u8 D_001A72C0[];
extern SifRpcData_121FE8 D_001A7AC0;

void func_00129D90(s32 mode) {
    extern s32 func_0012D420(void);
    extern s32 func_0012D470(void);
    extern void func_00129660(void);
    extern void func_00129918();
    extern s32 func_00129620(s32);
    extern void func_0012A090();
    extern void func_0012A468();
    extern void func_0012A688();
    extern void func_0012A1A0();
    s32 *packet;

    func_0012D420();
    if (D_0016469C[0]) {
        func_0012D470();
        return;
    }
    D_0016469C[0] = 1;
    func_0012D470();
    func_00129660();
    func_0012D420();
    D_001A7AC0.pkt_table = (void *)((u32)D_001A62C0 | 0x20000000);
    D_001A7AC0.pkt_table_len = 32;
    D_001A7AC0.unk0C = 0;
    D_001A7AC0.unk10 = 0;
    D_001A7AC0.rdata_table = (void *)((u32)D_001A6AC0 | 0x20000000);
    D_001A7AC0.rdata_table_len = 32;
    D_001A7AC0.client_table = (void *)((u32)D_001A72C0 | 0x20000000);
    D_001A7AC0.client_table_len = 32;
    D_001A7AC0.rdata_table_idx = 0;
    D_001A7AC0.pid = 1;
    func_00129918(0x80000008, func_0012A090, &D_001A7AC0);
    func_00129918(0x80000009, func_0012A468, &D_001A7AC0);
    func_00129918(0x8000000A, func_0012A688, &D_001A7AC0);
    func_00129918(0x8000000C, func_0012A1A0, &D_001A7AC0);
    func_0012D470();
    if (func_00126FB0(0x80000002)) {
        return;
    }
    packet = (s32 *)(D_001A62C0 + 64);
    packet[3] = 1;
    func_00129B18(0x80000002, (s32)packet, 16, 0, 0, 0);
    while (func_00129620(0) == 0) {
    }
    func_0011F220(0x80000002, 1);
}

