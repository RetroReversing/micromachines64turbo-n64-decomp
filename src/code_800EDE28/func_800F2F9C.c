#include "decompdecomp_sync_79a72b853d8838a137ae.h"
#line 1 "func.c"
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

extern u8 D_80093268;
extern s32 D_80093270;
extern s32 D_80093274;
extern void *volatile D_80096A0C;

void func_800F2F9C(void) {
    u8 temp_v0;
    u8 temp_v1;
    s32 var_v0;

    if (D_80093268 != 0) {
        var_v0 = 1;
    } else {
        temp_v1 = *(u8 *)((s8 *)D_80096A0C + 0x71);
        switch ((s32)temp_v1) {
        case 0:
            D_80093270 = 1;
            temp_v0 = *(u8 *)((s8 *)D_80096A0C + 0x70);
            switch ((s32)temp_v0) {
            case 0:
                D_80093274 = 5;
                return;
            case 1:
                D_80093274 = 2;
                return;
            default:
                D_80093274 = 1;
                return;
            }
        case 1:
        case 2:
            var_v0 = *(u8 *)((s8 *)D_80096A0C + 0x6E);
            D_80093270 = var_v0;
            D_80093274 = var_v0;
            return;
        case 3:
            if (*(u8 *)((s8 *)D_80096A0C + 0x70) == 8) {
                var_v0 = 2;
            } else {
                var_v0 = *(u8 *)((s8 *)D_80096A0C + 0x6E);
            }
            break;
        default:
            return;
        }
    }
    D_80093274 = var_v0;
    D_80093270 = var_v0;
}

