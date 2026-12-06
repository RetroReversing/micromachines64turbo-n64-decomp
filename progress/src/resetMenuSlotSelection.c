/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O1, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

extern M2C_UNK slotSelectFlags;
extern M2C_UNK slotSelectAux;

/* Resets the selection state for the four menu slots: sets each slot's flag to 1 and clears its aux byte. */ void resetMenuSlotSelection(void) {
    s32 index;
    s32 i;
    s32 slot;
    s32 flagsBase;
    s32 auxBase;
    s8 flagValue;
    s8 *auxPtr;

    slot = 0;
    flagsBase = (s32)&slotSelectFlags;
    flagValue = 1;
    auxBase = (s32)&slotSelectAux;
    do {
        i = 0;
loop_2:
        index = slot + i;
        *(s8 *)(index + flagsBase) = flagValue;
        auxPtr = (s8 *)(index + auxBase);
        i += 1;
        *auxPtr = 0;
        if (i <= 0) {
            goto loop_2;
        }
        slot += 1;
    } while (slot < 4);
}
