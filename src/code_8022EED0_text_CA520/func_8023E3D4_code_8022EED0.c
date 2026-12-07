#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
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
extern signed char gSlotMenuState;
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O1, tried by autopilot */

s32 hasSlotWithId();
extern u8 gCurrentSlotIndex;

/* Walks back from the current slot to find the nearest lower slot with no matching entry, then selects it and sets the slot-menu state to 0xA. */ void func_8023E3D4_code_8022EED0(void) {
    s32 slotIndex;
    int temp;
    signed char *__base_D_800BD09E;


    if ((slotIndex = gCurrentSlotIndex) != 0) {
        s8 menuState = 0xA;
        __base_D_800BD09E = &gSlotMenuState;
        slotIndex -= 1;
for (;;)
{
        if (!(hasSlotWithId(slotIndex) & 0xFF)) {
            (*__base_D_800BD09E) = menuState;
            M2C_FIELD(__base_D_800BD09E, s8 *, -0xF3) = slotIndex;
            return;
        }
        if (slotIndex == 0) {
            break;
        }
        slotIndex -= 1;
}
    }
}

