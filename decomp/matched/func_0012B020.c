/* cflags: @ee29 -O2 -G0 */

/* The EE's ordering and interrupt instructions as Sony's library code has them in compiled
 * functions: inline functions with inline asm (AGENTS.md, "CPU helpers"). The compiler cannot emit
 * them; retail's Sony library code has a sync between hardware register accesses (11F2A0.c,
 * 12C4B0.c, 12C9A0.c, 132D48.c). rac1-decomp's include/common.h defines the same four.
 * Functions call these, never write the asm themselves, and only where retail has the instruction.
 */
static __inline__ void CpuSync(void) { __asm__ __volatile__("sync"); }
static __inline__ void CpuSyncP(void) { __asm__ __volatile__("sync.p"); }
static __inline__ void CpuEnableInt(void) { __asm__ __volatile__("ei"); }
static __inline__ void CpuDisableInt(void) { __asm__ __volatile__("di"); }

/* $gp, as Sony's library code reads and switches it (the maintainer, 2026-11-19). SN cc1 has no C form for it:
 * $gp is a fixed register. Three forms, as retail has them:
 * - CpuGetGp(): a copy of $gp in another register, `daddu rd, $gp, $0` (func_00122810).
 * - CpuGp(): $gp itself, for a store of the register (`sw $gp, ...`: func_0012AA78, func_0012FD50); a $28
 *   register variable, here only: an asm move would add the copy retail does not have.
 * - CpuSwapGp(p): $gp set to p and its old value returned, the two moves together (func_00135818).
 * Retail's boot_elf reads $gp into a register 29 times and stores it 4 times. */
static __inline__ void *CpuGetGp(void) { void *r; __asm__ __volatile__("move %0, $28" : "=r"(r)); return r; }
static __inline__ void *CpuGp(void) { register void *gp __asm__("$28"); return gp; }
static __inline__ void *CpuSwapGp(void *p) {
    void *old;
    __asm__ __volatile__("move %0, $28\n\tmove $28, %1" : "=&r"(old) : "r"(p) : "memory");
    return old;
}

/* CpuStoreGp(p): $gp stored at p, `sw $gp, ...`, with the memory clobber retail shows (issue #67's
 * "store it into a field", the maintainer, 2026-11-28). iSetTimerHandler (func_00125A70) stores $gp
 * into the timer entry and then loads the entry's mode word again, although it has just stored it
 * from a register: an asm that may write memory, as the switches above, and not the plain store of
 * CpuGp() (func_0012AA78, func_0012FD50 keep their values across their store). */
static __inline__ void CpuStoreGp(void **p) { __asm__ __volatile__("sw $28, %0" : "=m"(*p) : : "memory"); }

/* CpuLoadGp(p) and CpuSetGp(p): the switch around a callback when the saved gp is in memory (issue
 * #67, the maintainer, 2026-11-28). Retail loads it straight into $gp, `daddu rd, $gp, $0; lw $gp,
 * ...`, and sets the old value back with the one move `daddu $gp, rs, $0`, where CpuSwapGp() has a
 * register for the new gp and two moves: the libcdvd power-off handler (func_0012ADC8) and two SIF
 * callbacks (func_0012B020, func_0012EDD0). */
static __inline__ void *CpuLoadGp(void **p) {
    void *old;
    __asm__ __volatile__("move %0, $28\n\tlw $28, %1" : "=&r"(old) : "m"(*p) : "memory");
    return old;
}
static __inline__ void CpuSetGp(void *p) { __asm__ __volatile__("move $28, %0" : : "r"(p) : "memory"); }

/* COP0 Count ($9), the EE's cycle counter, as `mfc0 rd, Count` (the maintainer, 2026-11-28). The
 * compiler cannot read a COP0 register; retail reads Count in compiled code to time a piece of
 * work: func_L39_0057CEB0 (multiplayer levels 39-53) reads it on entry, keeps the value in a stack
 * slot across its calls, reads it again at the end and stores the difference, each read scheduled
 * between ordinary compiled code. `volatile`: every read is a new value, so two reads must stay two
 * and keep their place. */
static __inline__ unsigned int CpuGetCount(void) {
    unsigned int count;
    __asm__ __volatile__("mfc0 %0, $9" : "=r"(count));
    return count;
}



/* --- declarations from other files (tools/split_text.py --refresh) --- */
/* --- end of declarations from other files --- */

/* declarations of 11FA10.c's earlier functions (tools/port_from_us.py) */
typedef struct {
    u8 type;
    u8 id;
} Ent_11FA10;
typedef struct {
    s32 x0;
    s32 x4;
    Ent_11FA10 ent[0x200];
} Q_11FA10;
extern s32 D_152800;
extern char D_00150788[];
extern s32 func_0011EE60_0011FA10(s32);
extern void func_0011ED50(s32);
extern void func_0011ECD0(s32);
extern void func_0011ED90(s32);
extern void func_001217E0(const char *, ...);
typedef struct {
    int status;
    void *entry;
    void *stack;
    int stackSize;
    void *gpReg;
    int initPriority;
    int currentPriority;
    u32 attr;
    u32 option;
    u8 pad24[0x30 - 0x24];
} ThreadParam_11FAE8;
typedef struct {
    int count;
    int max_count;
    int init_count;
    int wait_threads;
    u32 attr;
    u32 option;
} SemaParam_11FAE8;
extern int D_0013DBF0;
extern int D_152800;
extern int D_152808[];
extern u8 D_152400[];
extern u8 D_1DC8B0[];
extern char D_001507B0[];
extern int func_0011EE20();
extern int func_0011EE30();
extern int func_0011EC20();
extern int func_0011FD40();
extern int func_0011ED10();
extern int func_0011ECB0();
extern void func_0011FA10();
typedef struct {
    s32 status;
    void *entry;
    u8 *stack;
    s32 stackSize;
    s32 pad[8];
} ThreadInfo_11FD40;
extern s32 func_0011F860(void);
extern s32 func_00124920(void);
extern s32 func_00124970(void);
extern s32 func_0011ED20(s32, ThreadInfo_11FD40 *);
extern s32 func_0011EC40(s32, s32);
extern s32 func_0011F250(s32, s32 *);
extern u8 D_152C10[];
extern s32 func_0011F250(s32, s32 *);
extern s32 func_0011F250(s32, s32 *);
extern s32 func_0011F250(s32, s32 *);
extern s32 func_0011F250(s32, s32 *);
extern s32 func_0011F250(s32, s32 *);
typedef struct { s32 x0; s32 x4; s32 x8; s32 xC; u8 x10[0x10]; } S_120038;
extern S_120038 D_152C40;
typedef struct { s32 size; s32 count; u8 *rd; u8 *wr; u8 buf[1]; } R_120060;
typedef struct { s32 size; s32 count; u8 *rd; u8 *wr; u8 buf[1]; } R_1200A0;
typedef struct {
    s32 fd;
    volatile s32 count;
    volatile u32 len;
    volatile s32 xC;
    u8 *ptr;
    u8 *buf;
    R_120060 *ring;
} S_1200E0;
extern char D_001507E0[];
extern char D_00150808[];
extern char D_00150820[];
extern char D_00150838[];
extern void func_00120060_001200E0();
extern void func_001217E0(const char *, ...);
typedef struct {
    s32 sock;
    volatile s32 len;
    s32 pad8;
    volatile s32 busy;
    s8 *pkt;
} St_120278;
extern volatile St_120278 D_152D50;
extern u8 D_152D80[];
extern s32 func_00124920(void);
extern s32 func_00124970(void);
extern s32 func_0011FF30(s32, s8);
extern s32 func_0011FF60(s32);
typedef struct {
    int f0;
    volatile int f4;
    u8 *f8;
} Ring_1203F0;
typedef struct {
    u8 pad0[0x18];
    Ring_1203F0 *f18;
} Sio_1203F0;
extern Sio_1203F0 D_152D50_001203F0;
extern void func_001200A0();
extern int D_0013DBF4;
extern char D_153000[];
extern s32 func_00120010();
extern void func_001205B8(s32);
extern void func_00120668(s32);
extern s32 func_00120908_00121718(void *, void *, s32, s32, void *);
extern void func_00121620(void);
extern s32 func_00121678();
extern s32 func_00120908();
extern s32 func_00124920();
extern s32 func_00124970();
extern s32 func_001216A0();
extern s32 func_00120908();
extern s32 func_00124920();
extern s32 func_00124970();
typedef struct { u8 pad[0x10]; s32 x10; s32 x14; } A_121860;
typedef struct { u8 pad[0x1C]; s32 *x1C; } B_121860;
typedef struct { u8 pad[0x10]; s32 x10; } A_121880;
typedef struct { u8 pad[0x8]; s32 x8; } B_121880;
extern s32 D_153300[];
typedef struct {
    void *f0;
    void *f4;
    s32 f8;
    void *fC;
    s32 f10;
    s32 f14;
    s32 f18;
    s32 *f1C;
} S_1218B8;
typedef struct {
    void (*fn)(void *, void *);
    void *arg;
    s32 pad;
} H_1218B8;
typedef struct {
    u8 pad0[0xC];
    s32 fC;
    void *f10;
} P_1218B8;
extern s32 D_0013DBF8[];
extern s32 D_153300[];
extern s32 D_153154[];
extern u8 D_153080[];
extern u8 D_153100[];
extern S_1218B8 D_153158;
extern H_1218B8 D_153180[];
extern P_1218B8 D_153140;
extern s32 func_00124920(void);
extern s32 func_00124970(void);
extern void func_0011F0A0(s32);
extern void func_0011F200(void);
extern s32 func_0011EB30(s32, void *, s32);
extern s32 func_0011F9A8(s32);
extern u32 func_0011F230();
extern s32 func_0011F220(s32, s32);
extern s32 func_00121D70(s32, s32, s32, s32, s32, s32);
extern void func_00121880();
extern void func_00121860();
extern void func_00121DF0();
extern s32 func_0011F940(s32);
extern s32 func_0011EB50(s32, s32);
extern s32 D_153154[];
extern s32 D_0013DBF8[];
typedef struct { s32 a; s32 b; s32 c; } E_121BE8;
extern E_121BE8 *D_153164[];
extern E_121BE8 *D_15316C[];
typedef struct {
    u32 psize : 8;
    u32 dsize : 24;
    void *dest;
    s32 cid;
    u32 opt;
} Hdr_121C38;
typedef struct {
    u32 src;
    u32 dest;
    s32 size;
    s32 attr;
} Dma_121C38;
extern void *D_153160;
extern void func_00121F38(void *, s32);
extern s32 func_0011F1F0(Dma_121C38 *, s32);
extern s32 func_0011F1E0(Dma_121C38 *, s32);
extern s32 func_00121C38();
extern s32 func_00121C38();
extern void func_00121B38(void);
extern s32 D_0013DBFC[];
typedef struct { u8 pad[0x10]; u32 x10; s32 x14; s32 x18; } S_122258;
typedef struct { u8 pad[0x14]; s32 x14; s32 x18; u8 pad2[8]; s32 x24; } S_122278;
typedef struct { u8 pad[0x1C]; u8 *x1C; s32 x20; } S_1222A8;
typedef struct { u8 pad[0x24]; s32 x24; s32 x28; s32 x2C; } S_1223B8;
extern s32 func_00121DB0(s32, s32, s32, s32, s32, s32);
typedef struct {
    u8 pad0[0x10];
    u32 f10;
    int f14;
    int f18;
    int f1C;
    int f20;
    int f24;
    int f28;
} Req_1223F8;
typedef struct {
    u8 pad0[0x14];
    int f14;
    int f18;
    int f1C;
    int f20;
    int f24;
    int f28;
    int f2C;
} Pkt_1223F8;
s32 func_00122278(S_122278 *p);
s32 func_001222A8(S_1222A8 *p, s32 i);
s32 func_00121DB0(s32 a, s32 b, s32 c, s32 d, s32 e, s32 f);
extern void func_00125E48_001223F8();
extern int func_001223B8();
typedef struct U_1224D0 { s32 x0; u8 pad[0x34]; struct U_1224D0 *x38; } U_1224D0;
typedef struct T_1224D0 { u8 pad[8]; U_1224D0 *x8; u8 pad2[8]; struct T_1224D0 *x14; } T_1224D0;
typedef struct { u8 pad[0x28]; T_1224D0 *x28; } S_1224D0;
extern s32 func_00121DB0(s32, s32, s32, s32, s32, s32);
typedef struct { u8 pad[0x14]; s32 x14; u8 pad18[4]; s32 x1C; s32 x20; } R_122560;
typedef struct { u8 pad[0x14]; s32 x14; u8 pad18[4]; s32 x1C; s32 x20; s32 x24; s32 x28; } K_122560;
extern void func_00125E48_00122560(s32, void *, void *);
extern s32 func_00122278(S_122278 *);
extern U_1224D0 *func_001224D0(s32, S_1224D0 *);
extern s32 func_00122520(s32, s32, s32, s32);
typedef struct {
    void *pkt;
    s32 rpc_id;
    s32 sema;
    s32 xC;
    s32 x10;
    s32 buff;
    s32 gp;
    void *end_func;
    void *end_param;
    s32 server;
} Cd_122630;
typedef struct {
    u8 pad[0x14];
    void *paddr;
    s32 rpc_id;
    void *client;
    s32 rno;
} Pkt_122630;
typedef struct {
    s32 attr;
    s32 option;
    s32 init_count;
    s32 max_count;
    s32 numWaitThreads;
    void *name;
} Sema_122630;
extern u8 D_154B80[];
extern char D_00150A28[];
extern Pkt_122630 *func_001221B0_00122630(void *);
extern s32 func_0011EE20_00122630(Sema_122630 *);
extern s32 func_0011EE30(s32);
extern void func_0011EE60(s32);
typedef struct {
    void *pkt;
    s32 rpc_id;
    s32 sema;
    u8 pad[0x8];
    s32 buff;
    s32 gp;
    void *end_func;
    void *end_param;
    s32 server;
} Cd_122810;
typedef struct {
    u8 pad[0x14];
    void *paddr;
    s32 rpc_id;
    void *client;
    s32 fno;
    s32 ssize;
    s32 recv;
    s32 rsize;
    s32 rmode;
    s32 server;
} Pkt_122810;
typedef struct {
    s32 attr;
    s32 option;
    s32 init_count;
    s32 max_count;
    s32 numWaitThreads;
    void *name;
} Sema_122810;
extern u8 D_154B80[];
extern char D_00150A38[];
extern Pkt_122810 *func_001221B0(void *);
extern void func_00121F38(void *, s32);
extern s32 func_0011EE20_00122810(Sema_122810 *);
extern s32 func_0011EE30(s32);
extern void func_0011EE60(s32);
typedef struct { u8 pad[0x10]; s32 x10; u8 pad2[4]; s32 x18; } T_122A10;
typedef struct { T_122A10 *x0; s32 x4; } S_122A10;
typedef struct { s32 f0; s32 f4; s32 f8; s32 fc; s32 f10; s32 f14; } S_122A68;
extern s32 D_0013DC90_00122A68[];
extern s32 D_0013DC94_00122A68[];
extern char D_00150A50_00122A68[];
extern char D_00150A60_00122A68[];
extern int func_0011EE20();
extern s32 func_0011FC78(s32);
extern void func_00122A68(void);
extern s32 func_0011EE60_00122C58(s32);
extern s32 func_0011EE40(s32);
extern s32 D_0013DC90;
extern u8 D_156100[];
typedef struct { s32 pad0; s32 f4; s32 f8; s32 fc; s32 f10; void *f14; } S_00123080;
extern s32 D_0013DC8C[];
extern u8 D_00150AD8[];
extern s32 func_0011EE20(void *);







typedef struct Cb_00123118 {
    void (*fn)(void *);
    void *arg;
} Cb_00123118;
extern void *D_001A9300;

void func_0012B020(void *data, Cb_00123118 *cb) {
    void (*fn)(void *) = cb->fn;

    if (fn != 0) {
        void *old = CpuLoadGp(&D_001A9300);
        fn(cb->arg);
        CpuSetGp(old);
    }
    CpuSync();
    CpuEnableInt();
}
