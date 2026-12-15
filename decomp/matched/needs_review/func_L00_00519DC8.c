/* cflags: @ee29 @eeas -O2 -G8 -fno-strict-aliasing */
/* NOTE: UYA twin port: rac3 func_L39_004DDFC8 (L39) via speedup/port_full.py; names from relocations vs retail. Retail range ends with 1 link-fill word(s) 0xCDCDCDCD that the function itself does not contain (ignored). */

/* OpenSSL's ERR_STATE_free (crypto/err/err.c) with err_clear_data inlined; no NULL check in this build */
typedef struct S_004DDFC8 {
    u64 pid;
    u64 err_buffer[16];
    char *err_data[16];
    s32 err_data_flags[16];
    char *err_file[16];
    s32 err_line[16];
    s32 top;
    s32 bottom;
} S_004DDFC8;

extern void func_L00_004FAD28(void *);

void func_L00_00519DC8(s32 arg0) {
    S_004DDFC8 *s = (S_004DDFC8 *)arg0;
    s32 i;

    for (i = 0; i < 16; i++) {
        if (s->err_data[i] != 0 && (s->err_data_flags[i] & 1)) {
            func_L00_004FAD28(s->err_data[i]);
            s->err_data[i] = 0;
        }
        s->err_data_flags[i] = 0;
    }
    func_L00_004FAD28(s);
}
