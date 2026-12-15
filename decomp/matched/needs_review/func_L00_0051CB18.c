/* cflags: @ee29 @eeas -O2 -G8 -fno-strict-aliasing */
/* NOTE: UYA twin port: rac3 func_L39_004E0D20 (L39) via speedup/port_full.py; names from relocations vs retail. */ Catalogue range starts 8 bytes early (previous function epilogue delay slot + nop: addiu sp + nop), ignored.

 

extern s32 func_L00_0051CB18(void *, void *);

/* OpenSSL obj_cmp (obj_dat.c) */
typedef struct {
    const char *sn;
    const char *ln;
    s32 nid;
    s32 length;
    u8 *data;
    s32 flags;
} O_004E0D20;
extern s32 func_0011A2DC(void *, void *, s32);

s32 func_L00_0051CB18(void *ap, void *bp) {
    O_004E0D20 *a = *(O_004E0D20 **)ap;
    O_004E0D20 *b = *(O_004E0D20 **)bp;
    s32 j;

    j = a->length - b->length;
    if (j) {
        return j;
    }
    return func_0011A2DC(a->data, b->data, a->length);
}
