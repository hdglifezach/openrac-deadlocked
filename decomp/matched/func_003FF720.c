/* cflags: @ee296 -O2 -G0 */
/* NOTE: @ee296, verified with real ee-gcc 2.96 (vpscheck296.sh) */
/* source: upstream PAL twin src/pal/overlays/l00_multiplayer_menu/L00_005331D0.c (same code as PAL L00_005331D0, catalogue fingerprint), function renamed to func_003FF720, otherwise unchanged; relocations checked against US retail (audit_relocs) */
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
extern s32 func_L00_00544930(void *);
extern void func_L00_005337F8(void *, s32, u32);
extern void func_00403440(void *);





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

s32 func_003FF720(PalRecordObject **result)
{
    PalRecordObject *object = func_004033B0(sizeof(*object));
    *result = object;
    if (object == NULL) {
        return 0x206;
    }
    func_003FE6C0(object);
    func_003FD508(object->f14);
    object->f28 = D_004A2FA8;
    object->f2C = object;
    return 0;
}
