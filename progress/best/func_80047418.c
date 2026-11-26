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

s32 func_800494A0(s32);                             /* extern */
extern u8 D_80093290;
extern s32 D_80094434;
extern s16 D_80094436;
extern s16 D_80094438;
extern s32 D_80094444;
extern s8 D_8009444C;
extern s32 D_800B2FD8;
extern s32 D_800B2FE4;
extern s32 D_800B2FEC;
extern s32 D_800B2FF0;

void func_80047418(void) {
    s32 temp_lo;
    s32 temp_v0;
s32 __repair_subtotal;
    s32 temp_v0_2;
    
    s32 var_v0_2;

    if (D_80093290 != 0) {
        D_80094444 = func_800494A0(D_800B2FE4 << 5) - 0x7D00;
        goto block_5;
    }
    temp_v0 = (s32)&D_80094444; __repair_subtotal = D_800B2FD8;
var_v0_2 = __repair_subtotal + temp_v0;
    D_80094444 = var_v0_2;
    if (var_v0_2 > 0) {
        D_80094444 = -var_v0_2;
        temp_v0_2 = (s32) -D_800B2FD8 / 2;
        D_800B2FD8 = temp_v0_2;
        if (temp_v0_2 >= -0xFF) {
            (*(s16 *)((s8 *)&D_80094434 + 0)) = 0;
            (*(s16 *)((s8 *)&D_80094434 + 2)) = 0;
            (*(s16 *)((s8 *)&D_80094434 + 4)) = 0;
            D_8009444C = 0;
            return;
        }
    }
block_5:
    temp_lo = D_80094444 * D_800B2FEC;
    temp_v0 = temp_lo >> 0x14;
    if (temp_lo < 0) {
        temp_v0 = (s32) (temp_lo + 0xFFFFF) >> 0x14;
    }
    (*(s16 *)((s8 *)&D_80094434 + 0)) = (s16) temp_v0;
    temp_v0 = D_80094444 * D_800B2FF0;
    var_v0_2 = temp_v0 >> 0x14;
    if (temp_v0 < 0) {
        var_v0_2 = (s32) (temp_v0 + 0xFFFFF) >> 0x14;
    }
    D_80094436 = (s16) var_v0_2;
    D_80094438 = (s16) ((s32) D_80094444 / 256);
    D_800B2FD8 += 0xC8;
    D_800B2FE4 += 1;
}
