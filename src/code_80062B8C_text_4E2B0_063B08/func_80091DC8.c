#include "common_room_verified_1236950582562.h"

s32 func_80091E60(void);
extern s32 D_800CD330;
extern s32 D_800CD334;
extern s32 D_800CD338;

s32 func_80091DC8(void) {
    s32 temp_v0;
    temp_v0 = (0x10 + (D_800CD330 + D_800CD338) - ((u32)func_80091E60() >> 2)) & ~0xF;
    if (temp_v0 < D_800CD334) {
        return D_800CD334;
    }
    return temp_v0;
}
