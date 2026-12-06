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

/* Allocates an effect slot from the pool and fills in its position, size, colour and type fields from the source and offset data, returning the slot or NULL if none is free. */ void *spawnEffect(void *arg0, void *arg1, s16 arg2, s16 arg3, u8 arg4, u8 arg5, u8 arg6, u8 arg7, u8 arg8, u8 arg9, u8 arg10) {
    u8 savedTypeA;
    u8 savedTypeB;
    void *effect;

    savedTypeA = arg4;
    savedTypeB = arg5;
    effect = allocEffectSlot();
    if (effect != NULL) {
        M2C_FIELD(effect, s16 *, 0x10) = arg2;
        M2C_FIELD(effect, s16 *, 0x12) = arg3;
        M2C_FIELD(effect, u8 *, 0x14) = arg6;
        M2C_FIELD(effect, u8 *, 0x15) = arg7;
        M2C_FIELD(effect, u8 *, 0x16) = arg8;
        M2C_FIELD(effect, u8 *, 0x17) = arg9;
        M2C_FIELD(effect, u16 *, 0) = (u16) M2C_FIELD(arg0, u16 *, 2);
        M2C_FIELD(effect, u16 *, 2) = (u16) M2C_FIELD(arg0, u16 *, 6);
        M2C_FIELD(effect, s16 *, 4) = (s16) (M2C_FIELD(arg0, u16 *, 0xA) - 4);
        M2C_FIELD(effect, u16 *, 8) = (u16) M2C_FIELD(arg1, u16 *, 0);
        M2C_FIELD(effect, u16 *, 0xA) = (u16) M2C_FIELD(arg1, u16 *, 2);
        M2C_FIELD(effect, u16 *, 0xC) = (u16) M2C_FIELD(arg1, u16 *, 4);
        M2C_FIELD(effect, u8 *, 0x18) = savedTypeA;
        M2C_FIELD(effect, u8 *, 0x19) = savedTypeB;
        M2C_FIELD(effect, s16 *, 0x1A) = (s16) (arg10 & 0xFF);
    }
    return effect;
}
