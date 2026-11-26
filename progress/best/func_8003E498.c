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

M2C_UNK func_8002FCDC(s16, s16, s16, void *);       /* extern */
s32 func_800494A0(M2C_UNK);                         /* extern */
s32 func_80049530(M2C_UNK);                         /* extern */
s32 func_80058C94();                                /* extern */

void func_8003E498(void *arg0, void *arg1, M2C_UNK arg2, s32 arg3) {
int __repair_literal;

    s16 temp_s0;
    s32 var_s1;
  s32 key;
    s32 var_s5;
    s16 temp;
    s16 temp2;
  s32 temp_s0_copy;

    var_s1 = M2C_FIELD(arg1, s16 *, 0x3C) - M2C_FIELD(arg0, s16 *, 0x3C);
__repair_literal = 0;

    if (var_s1 < __repair_literal) {
        var_s1 = -var_s1;
    }
    var_s5 = M2C_FIELD(arg1, s16 *, 0x3E) - M2C_FIELD(arg0, s16 *, 0x3E);
    if (var_s5 < 0) {
        var_s5 = -var_s5;
    }
    key = var_s1;
    do { M2C_FIELD(arg0, u16 *, 0x44) = (u16) (M2C_FIELD(arg0, u16 *, 0x44) - ((s32) (key * (func_80049530(arg2) >> 6)) >> 6)); } while (0);
    M2C_FIELD(arg0, u16 *, 0x46) = (u16) (M2C_FIELD(arg0, u16 *, 0x46) - ((s32) (var_s5 * (func_800494A0(arg2) >> 6)) >> 6));
    M2C_FIELD(arg1, u16 *, 0x44) = (u16) (M2C_FIELD(arg1, u16 *, 0x44) + ((s32) (key * (func_80049530(arg2) >> 6)) >> 6));
    do { do { M2C_FIELD(arg1, u16 *, 0x46) = (u16) (M2C_FIELD(arg1, u16 *, 0x46) + ((s32) (var_s5 * (func_800494A0(arg2) >> 6)) >> 6)); } while (0); } while (0);
    do { do { M2C_FIELD(arg0, s32 *, 0x4C) = (s32) (M2C_FIELD(arg0, s32 *, 0x4C) - ((s32) (arg3 * (func_80049530(arg2) * 0x96)) >> 0xC)); } while (0); } while (0);
    do { do { M2C_FIELD(arg0, s32 *, 0x50) = (s32) (M2C_FIELD(arg0, s32 *, 0x50) - ((s32) (arg3 * (func_800494A0(arg2) * 0x96)) >> 0xC)); } while (0); } while (0);
    do { do { M2C_FIELD(arg1, s32 *, 0x4C) = (s32) (((s32) (arg3 * (func_80049530(arg2) * 0x96)) >> 0xC) + M2C_FIELD(arg1, s32 *, 0x4C)); } while (0); } while (0);
    do { do { M2C_FIELD(arg1, s32 *, 0x50) = (s32) (((s32) (arg3 * (func_800494A0(arg2) * 0x96)) >> 0xC) + M2C_FIELD(arg1, s32 *, 0x50)); } while (0); } while (0);
    temp2 = (s16) (((s32) (key + var_s5) >> 5) + 0x14);
    temp_s0 = (func_80058C94() % 6) + 0xA;
    temp = temp2;
    do { temp_s0_copy = temp_s0;
 do { func_8002FCDC(temp_s0_copy, (s16) (func_80058C94() % 3), temp, arg0 + 0xD4); } while (0); } while (0);
    M2C_FIELD(arg0, s16 *, 0xBE) = 0;
    M2C_FIELD(arg1, s16 *, 0xBE) = 0;
}
