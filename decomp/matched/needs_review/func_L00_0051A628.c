/* cflags: @ee29 @eeas -O2 -G8 -fno-strict-aliasing */
/* NOTE: UYA twin port: rac3 func_L39_004DE828 (L39) via speedup/port_full.py; names from relocations vs retail. Retail range ends with 1 link-fill word(s) 0xCDCDCDCD that the function itself does not contain (ignored). */

 
typedef struct C_004DE5D0 C_004DE5D0;

typedef struct {
    s32 nid;
    s32 block_size;
    s32 key_len;
    s32 iv_len;
    void (*init)(C_004DE5D0 *, u8 *, u8 *, s32);
} M_004DE5D0;

struct C_004DE5D0 {
    M_004DE5D0 *cipher;
    s32 encrypt;
    s32 buf_len;
};

 
typedef struct C_004DE650 C_004DE650;

typedef struct {
    s32 nid;
    s32 block_size;
    s32 key_len;
    s32 iv_len;
    s32 (*init)(C_004DE650 *, u8 *, u8 *, s32);
} M_004DE650;

struct C_004DE650 {
    M_004DE650 *cipher;
    s32 encrypt;
    s32 buf_len;
};

typedef struct S_004DE6D0 S_004DE6D0;

typedef struct {
    s32 f0;
    s32 f4;
    char _p8[0x14 - 0x8];
    void (*f14)(S_004DE6D0 *, s32, u8 *, s32);
} V_004DE6D0;

struct S_004DE6D0 {
    V_004DE6D0 *f0;
    s32 f4;
    s32 f8;
    char _pC[0x4C - 0xC];
    u8 f4C[32];
};

typedef struct S_004DE828 {
    char _p0[0x78];
    void *f78;
} S_004DE828;

extern void func_L00_0051A668(void *);
extern void func_L00_004FAD28(void *);

void func_L00_0051A628(void *arg0) {
    S_004DE828 *p = arg0;

    func_L00_0051A668(p);
    if (p->f78 != 0) {
        func_L00_004FAD28(p->f78);
    }
    func_L00_004FAD28(p);
}
