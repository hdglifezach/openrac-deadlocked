/* cflags: @ee296 -O2 -G0 */
/* NOTE: @ee296, verified with real ee-gcc 2.96 (vpscheck296.sh) */
/* source: upstream PAL twin src/pal/overlays/l00_multiplayer_menu/L00_005331D0.c (same code as PAL L00_005331D0, catalogue fingerprint), function renamed to func_L00_00533070, symbols renamed to NTSC: func_L00_00544930->func_L00_00544430; relocations checked against US retail (audit_relocs) */
#include "pal/l00_hash_table.h"

typedef struct {
    void *data;
    u32 length;
    void (*release)(void *);
} PalMethodBuffer;

extern char D_004A2FC0[];
extern char D_004A2FC8[];
extern char D_004A2FB8[];
extern s32 func_00408490(void *, PalMethodBuffer *, const char *);
extern s32 func_L00_00544430(void *);
extern void func_L00_005337F8(void *, s32, u32);
extern void func_00403440(void *);



s32 func_L00_00533070(PalMethodBuffer *object, void *source)
{
    s32 status = func_00408490(source, object, D_004A2FB8);
    if (status == 0) {
        return func_L00_00544430(object->data);
    }
    return status;
}


extern s32 func_L00_00533318(void *object);
extern s32 func_00408458(void *object, void *descriptor, s32 kind);


typedef struct PalRecordObject PalRecordObject;
struct PalRecordObject {
    u8 pad00[0x14];
    u8 f14[0x14];
    const char *f28;
    PalRecordObject *f2C;
};

extern void *func_004033B0(u32 size);
extern void func_003FE6C0(PalRecordObject *object);
extern void func_003FD508(void *record);
extern const char D_004A2FA8[];

