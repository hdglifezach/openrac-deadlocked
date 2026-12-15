/* cflags: @ee29 @eeas -O2 -G8 -fno-strict-aliasing */
/* NOTE: UYA twin port: rac3 func_L39_004E0E48 (L39 tier D) via port_full.py; callee renamed from relocation (func_0011A8A0). EXPLICIT: the catalogue range starts 16 B early: the first 16 B are two orphan addiu sp,sp,0x70 / nop pairs (tails of the previous function) and are NOT matched (compare trimmed with port_full LEAD 8 + landr.py LEAD:TAIL=8:0). */
typedef struct {
    const char *sn;
    const char *ln;
    s32 nid;
    s32 length;
    u8 *data;
    s32 flags;
} O_004E0BC8;
/* OpenSSL obj_dat.c's sn_cmp: qsort comparator of two ASN1_OBJECT pointers by short name */
extern s32 func_0011A8A0(const char *, const char *);
s32 func_L00_0051CC38(const void *a, const void *b) {
    O_004E0BC8 *const *ap = (O_004E0BC8 *const *)a;
    O_004E0BC8 *const *bp = (O_004E0BC8 *const *)b;
    return func_0011A8A0((*ap)->sn, (*bp)->sn);
}
