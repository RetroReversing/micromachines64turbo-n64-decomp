#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

void *allocEffectSlot();                              /* extern */

/* Allocates an effect slot from the pool and fills in its position, size, colour and type fields from the source and offset data, returning the slot or NULL if none is free. */ /* Allocates an effect slot from the pool and fills in its position, size, colour and type fields from the source and offset data, returning the slot or NULL if none is free. */ /* Allocates an effect slot from the pool and fills in its position, size, colour and type fields from the source and offset data, returning the slot or NULL if none is free. */ void *func_8006D79C(void *src, void *srcOffset, s16 posX, s16 posY, u8 typeA, u8 typeB, u8 colourR, u8 colourG, u8 colourB, u8 colourA, u8 param) {
    u8 savedTypeA;
    u8 savedTypeB;
    void *effect;

    savedTypeA = typeA;
    savedTypeB = typeB;
    effect = allocEffectSlot();
    if (effect != NULL) {
        M2C_FIELD(effect, s16 *, 0x10) = posX;
        M2C_FIELD(effect, s16 *, 0x12) = posY;
        M2C_FIELD(effect, u8 *, 0x14) = colourR;
        M2C_FIELD(effect, u8 *, 0x15) = colourG;
        M2C_FIELD(effect, u8 *, 0x16) = colourB;
        M2C_FIELD(effect, u8 *, 0x17) = colourA;
        M2C_FIELD(effect, u16 *, 0) = (u16) M2C_FIELD(src, u16 *, 2);
        M2C_FIELD(effect, u16 *, 2) = (u16) M2C_FIELD(src, u16 *, 6);
        M2C_FIELD(effect, s16 *, 4) = (s16) (M2C_FIELD(src, u16 *, 0xA) - 4);
        M2C_FIELD(effect, u16 *, 8) = (u16) M2C_FIELD(srcOffset, u16 *, 0);
        M2C_FIELD(effect, u16 *, 0xA) = (u16) M2C_FIELD(srcOffset, u16 *, 2);
        M2C_FIELD(effect, u16 *, 0xC) = (u16) M2C_FIELD(srcOffset, u16 *, 4);
        M2C_FIELD(effect, u8 *, 0x18) = savedTypeA;
        M2C_FIELD(effect, u8 *, 0x19) = savedTypeB;
        M2C_FIELD(effect, s16 *, 0x1A) = (s16) (param & 0xFF);
    }
    return effect;
}

