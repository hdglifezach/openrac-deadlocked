/* cflags: @ee29 @eeas -O2 -G8 -fno-strict-aliasing */
/* NOTE: UYA twin port: rac3 func_L39_004CC778 (L39 tier C) via port_full.py; callee renamed from relocation (func_L00_004FE448). EXPLICIT: the catalogue range starts 8 B early: the first 8 B (j func_804FE388; nop) are the tail of the previous function and are NOT matched (compare trimmed with landr.py LEAD:TAIL=8:0). */
/* OpenSSL t1_lib.c's tls1_clear: ssl3_clear(s), then s->version = TLS1_VERSION */
typedef struct S_004CC778 {
    s32 version;
} S_004CC778;
extern void func_L00_004FE448(S_004CC778 *);
void func_L00_00508570(S_004CC778 *s) {
    func_L00_004FE448(s);
    s->version = 0x301;
}
