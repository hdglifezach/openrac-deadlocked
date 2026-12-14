/* cflags: -O2 -G8 */

/* --- declarations from other files (tools/split_text.py --refresh) --- */
/* --- end of declarations from other files --- */

/* declarations of 13AFF8.c's earlier functions */
extern void func_0011F0A0(s32);
extern s32 D_001D4E18;
extern s32 D_001D4DE8;
extern s32 D_001D4DF0;
extern s32 D_1D4A00;
extern void func_0011AF48();
extern s32 *D_001D4DA0;
extern s32 func_0013B818(void);
extern void func_11F0A0(s32);
extern s32 func_0013CDF0(s32);



/* PAL candidate for func_0013B818 (boot_elf, src/boot_elf/core/13ADA8.c).
   Retail builds the address of D_1D4900 with lui/addiu (one macro, adjacent,
   same register), while the sized alias D_1D4900_0013B818 (s32[2]) would be
   reached through $gp.  The per-function alias plus a size hint over 8 keeps
   retail's lui/addiu under the file's own flags (no @ps2as), and the single
   macro also keeps gcc from splitting the pair over two delay slots, which is
   what made it emit bnel instead of retail's beqz. */


__asm__(".extern D_001D4DA0, 4");

__asm__(".extern D_001D4DA4, 4");

__asm__(".extern D_001D4E18, 4");

/* the size hint over 8 keeps the assembler from making this small data:
   retail builds the address with lui/addiu (one macro), not with $gp */
__asm__(".extern D_1D4900_0013B818_l, 16");






extern s32 D_001D4DA8;
extern s32 D_001D4DE8;
extern s32 D_001D4E18;
extern s32 D_1D4A00;
extern s32 D_1D4A04;
extern s32 D_1D4A40;
extern u8 D_1D49C0_0013BAB8[8];
extern char D_001D4F20[];
extern char D_001D4F50[];
extern char D_001D4F70[];
extern char D_001D4E98[];
extern void func_0011AF48_0013BAB8(char *);
extern s32 func_0013CDF0(s32);
extern void func_0011F698(void *, void *);
extern s32 func_00122A10(void *);
extern s32 func_00122810();
extern s32 func_0013B620(void);
extern void func_11F0A0(s32);

__asm__(".extern D_1D4A00_l, 16");

__asm__(".extern D_1D4A04_l, 16");

__asm__(".extern D_1D4A40_l, 16");

__asm__(".extern D_1D49C0_0013BAB8, 16");


extern s32 D_001D4DA8;
extern s32 D_001D4DE8;
extern s32 D_001D4E18;
extern s32 D_001D4DF0;
extern s32 D_1D4A00;
extern s32 D_1D4A04;
extern s32 D_1D4A40;
extern s32 D_1D4A44;
extern u8 D_1D49C0_0013BAB8[8];
extern char D_001D4F20[];
extern char D_001D4F50[];
extern char D_001D4F70[];
extern char D_001D4E98[];
extern void func_0011AF48_0013BAB8(char *);
extern s32 func_0013CDF0(s32);
extern void func_0011F698(void *, void *);
extern s32 func_00122A10(void *);
extern s32 func_00122810();
extern s32 func_0013B620(void);
extern void func_11F0A0(s32);

__asm__(".extern D_1D4A00_0013BAB8, 16");

__asm__(".extern D_1D4A04_0013BAB8, 16");

__asm__(".extern D_1D4A40_0013BAB8, 16");

__asm__(".extern D_1D4A44_0013BAB8, 16");

__asm__(".extern D_001D4DF0_0013BAB8, 16");



extern s32 D_001D4DA8;
extern s32 D_1D4A04;
extern s32 D_1D4A40;
extern char D_001D5018[];
extern void func_0011F698(void *, void *);
extern char D_001D4E98[];
extern s32 func_00122A10();
extern s32 func_00122810();
extern s32 func_0013B620(void);
extern void func_0011F0A0(s32);

/* func_0013BC30: D_001D4DF0 is the callback slot {fn, pad, long arg} (the layout of E_13B620).  The arg
 store goes through a per-function struct alias in .sdata: gcc sees D_001D4DF0_0013BC30+8 (a CONST,
 address of a small-data symbol), so it neither splits it nor counts it one insn long, and reorg leaves
 the loop-entry b + nop as retail (a plain long scalar was put in the delay slot). */
__asm__(".extern D_1D4A00_l, 16");

__asm__(".extern D_1D4A04_l, 16");

__asm__(".extern D_1D4A40_l, 16");

__asm__(".extern D_1D49C0_0013BAB8, 16");

typedef struct { s32 fn; s32 pad; long arg; } E_0013BC30;


extern s32 D_001D4DA8;
extern s32 D_001D4DE8;
extern s32 D_001D4E18;
extern s32 D_1D4A00;
extern s32 D_1D4A04;
extern s32 D_1D4A40;
extern char D_001D5050[];
extern char D_001D5080[];
extern char D_001D4E98[];
extern void func_0011AF48();
extern void func_0011F698(void *, void *);
extern s32 func_00122A10();
extern s32 func_00122810();
extern s32 func_0013B620(void);
extern void func_0011F0A0(s32);

__asm__(".extern D_1D4A00_l, 16");

__asm__(".extern D_1D4A04_l, 16");

__asm__(".extern D_1D4A40_l, 16");

__asm__(".extern D_1D49C0_0013BAB8, 16");














typedef struct { u8 b[0x18]; } V_13BF68;

typedef struct { s32 a; V_13BF68 v; } B_13BF68;

















extern s32 func_0013C578(s32, s32, void *, s32, long);
s32 func_00158760(s32 a, s32 b, s32 c, s32 d, s32 e, s32 f, s32 g, s32 h) {
    s32 buf[6];
    buf[0] = a;
    buf[1] = b;
    buf[2] = c;
    buf[3] = d;
    buf[4] = e;
    buf[5] = f;
    return func_0013C578(0x11, 0x18, buf, g, h);
}
