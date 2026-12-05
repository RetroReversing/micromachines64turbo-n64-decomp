#include "common.h"

#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

s32 osVirtualToPhysical(s32);
extern s32 D_80094254;
extern s32 D_80094260;
extern s32 D_80094264;
extern u8 D_80094280;
extern void *D_800AD1E4;

void func_8002F7F8(void) {
    void **__base_D_800AD1E4;
    void *temp_v1;
    void *temp_v1_2;
    void *temp_v1_3;
    void *temp_v1_4;
    void *temp_v1_5;

    __base_D_800AD1E4 = &D_800AD1E4;
    temp_v1 = (*__base_D_800AD1E4);
    (*__base_D_800AD1E4) = temp_v1 + 8;
    M2C_FIELD(temp_v1, s32 *, 0) = 0xBC000006;
    M2C_FIELD(temp_v1, s32 *, 4) = 0;

    temp_v1_2 = (*__base_D_800AD1E4);
    (*__base_D_800AD1E4) = temp_v1_2 + 8;
    M2C_FIELD(temp_v1_2, s32 *, 0) = 0xBC000406;
    M2C_FIELD(temp_v1_2, s32 *, 4) = osVirtualToPhysical(M2C_FIELD(&D_800AD1E4, s32 *, 0x1C));

    temp_v1_3 = (*__base_D_800AD1E4);
    (*__base_D_800AD1E4) = temp_v1_3 + 8;
    M2C_FIELD(temp_v1_3, s32 *, 0) = 0xBC000806;
    M2C_FIELD(temp_v1_3, s32 *, 4) = osVirtualToPhysical(D_80094260);

    temp_v1_4 = (*__base_D_800AD1E4);
    (*__base_D_800AD1E4) = temp_v1_4 + 8;
    M2C_FIELD(temp_v1_4, s32 *, 0) = (s32) ((D_80094280 << 0xA) | 0xBC000006);
    M2C_FIELD(temp_v1_4, s32 *, 4) = osVirtualToPhysical(D_80094254);

    temp_v1_5 = (*__base_D_800AD1E4);
    (*__base_D_800AD1E4) = temp_v1_5 + 8;
    M2C_FIELD(temp_v1_5, s32 *, 0) = 0xBC000C06;
    M2C_FIELD(temp_v1_5, s32 *, 4) = osVirtualToPhysical(D_80094264);
}
