/* cflags: @ee29 @eeas -O2 -G0 */
/* NOTE: EXACT only via speedup/fixfill.py: tools/eeas_win.py (the @eeas stand-in) does not fill the delay slot after a load with a %lo(sym) offset or `j $reg`; the real ee-as does. Verified by assembling the same compiler .s with a corrected fill. */

/* --- declarations from other files (tools/split_text.py --refresh) --- */
/* --- end of declarations from other files --- */

/* declarations of 12A948.c's earlier functions (tools/port_from_us.py) */
extern s32 func_0012B098(s32);
extern s32 func_0012D420(void);
extern s32 func_0012D470(void);
extern s32 D_15A140;
extern void *D_15A144;
extern volatile int D_00165FD4;
extern volatile int D_00165FE0;
extern volatile int D_00165FE8;
extern volatile int D_0013F934;
extern volatile int D_00166020;
extern volatile int D_0013F964;
extern int D_15A140;
extern void func_0011EE50(s32);
typedef struct {
    int count;
    int max_count;
    int init_count;
    int wait_threads;
    u32 attr;
    u32 option;
} SemaParam_12AC40;
extern volatile int D_00165FE0;
extern volatile int D_00165FE8;
extern volatile int D_00165FEC;
extern volatile int D_00165FF0;
extern volatile int D_0013F934;
extern char D_00151300[];
extern char D_00151310[];
extern char D_00151320[];
extern char D_00151330[];
extern int func_0011EE20();



extern s32 func_0012D420(void);
extern s32 func_0012D470(void);
extern int func_00126BB0();
extern int func_00126BC0();
extern void func_00129990(s32);
extern volatile int D_00165FD4;
extern volatile int D_00165FE0;
extern volatile int D_00165FE8;
extern volatile int D_00165FEC;
extern volatile int D_00165FF0;
extern volatile int D_00166020;

void func_00137058(void)
{
    s32 di;

    if (D_00165FD4 != 0) {
        D_00166020 = -1;
        func_00126BC0(D_00165FE0);
    }
    func_00126BB0(D_00165FE8);
    func_00126BB0(D_00165FEC);
    func_00126BB0(D_00165FF0);
    func_00126BB0(D_00165FE0);
    di = func_0012D420();
    func_00129990(0x80000012);
    if (di) {
        func_0012D470();
    }
}
