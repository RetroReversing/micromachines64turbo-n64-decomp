#include "decompdecomp_sync_79a72b853d8838a137ae.h"
#line 1 "func.c"
#ifndef M2C_DEFINES
#define M2C_DEFINES
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#endif

extern void *D_80096A0C;
extern s32 D_80096B14;

s32 func_80225218_code_80222D60(s32 arg0) {
    s32 var_v0_entry;
    u8 temp_v0;
    void *temp_a1_1;
    void *temp_a1_2;

    var_v0_entry = 0;
    do { temp_a1_1 = (void *)((arg0 * 0x510)); temp_a1_2 = (void *)((char *)temp_a1_1 + (s32)(0xA8 + D_80096A0C));
    if (D_80096B14 == 1) {
        temp_v0 = M2C_FIELD(D_80096A0C, u8 *, 0x70);
        if (((temp_v0 == 0xB) | (temp_v0 == 7)) != 0) {
            if ((M2C_FIELD(D_80096A0C, u8 *, 0x70) != 7)) {
                if (M2C_FIELD(temp_a1_2, u16 *, 0x36C) == 0) {
                    return 1;
                }
            } else if ((M2C_FIELD(temp_a1_2, u8 *, 0xB) != 0)) {
                if (M2C_FIELD(temp_a1_2, u16 *, 0x36C) == 0) {
                    return 1;
                }
            } else {
                return 1;
            }
            return 0;
        }
        return 0;
    } } while (0);
    return 0;
}

