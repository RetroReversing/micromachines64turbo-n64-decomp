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

M2C_UNK func_80065A08(void *, s32, M2C_UNK);        /* extern */
s32 func_800753C0(s32, u32, M2C_UNK, M2C_UNK);      /* extern */

void func_80065AD8(void *arg0) {
int __repair_literal;

    s32 unksp1F;
    s32 unksp17;
    s32 sp10;
    u32 sp14;
    s32 sp18;
    u32 sp1C;
    s32 temp_a0;
    s32 temp_a1;
    s32 temp_ret;
    s32 temp_ret_2;
    s32 temp_ret_3;
    
    s32 temp_t0;
    s32 temp_v0;
    s32 temp_v0_2;
    s32 temp_fp;
    u32 temp_t1;
    u32 temp_v1;
    u32 temp_v1_2;
    u32 temp_v1_3;
    u32 temp_v1_4;
    u32 temp_v1_5;
    u32 temp_v1_6;
    u32 temp_v1_7;
    u32 temp_v1_8;
    u16 temp_v1_9;

    do
    {
      temp_t0 = M2C_FIELD(arg0, s32 *, 8);
    }
    while (0);
    temp_t1 = M2C_FIELD(arg0, u32 *, 0xC);
    sp10 = temp_t0;
    sp14 = temp_t1;
    temp_ret = func_800753C0(sp10, sp14, 0, 0xA);
    temp_v0 = temp_ret;
    temp_v1 = (u32) (u64) temp_ret;
    sp18 = temp_v0;
    sp1C = temp_v1;
__repair_literal = 4;

    temp_v1_2 = (temp_v1 * __repair_literal) + sp1C;
    temp_v1_3 = temp_v1_2 * 2;
    sp10 = (temp_t0 - (((((temp_v0 * 4) | (temp_v1 >> 0x1E)) + sp18 + (temp_v1_2 < sp1C)) * 2) | (temp_v1_2 >> 0x1F))) - (temp_t1 < temp_v1_3);
    sp14 = temp_t1 - temp_v1_3;
    temp_ret_2 = func_800753C0(sp18, sp1C, 0, 0xA);
    temp_v1_4 = (u32) (u64) temp_ret_2;
    temp_v0_2 = temp_ret_2;
    temp_v1_6 = temp_v1_4 * 0xA;
    temp_v1_5 = temp_v1_4 * 5;
    sp18 = (sp18 - (((((temp_v0_2 * 4) | (temp_v1_4 >> 0x1E)) + temp_v0_2 + (temp_v1_5 < temp_v1_4)) * 2) | (temp_v1_5 >> 0x1F))) - (sp1C < temp_v1_6);
    sp1C -= temp_v1_6;
    temp_ret_3 = func_800753C0(temp_v0_2, temp_v1_4, 0, 0xA);
    temp_v1_7 = (u32) (u64) temp_ret_3;
    sp10 = func_800753C0(temp_ret_3, temp_v1_7, 0, 6);
    temp_a1 = sp10 / 10;
    temp_a0 = (temp_a1 & 0xFFFF) / 6;
    temp_fp = (temp_a0 & 0xFFFF) / 10;
    temp_v1_8 = (u32) (u64) sp10;
    temp_v1_9 = temp_fp & 0xFFFF;
    if (temp_v1_9 >= 0x64U) {
        do { do { func_80065A08(arg0, temp_a1, 0xCCCCCCCD); } while (0); } while (0);
    }
    M2C_FIELD(arg0, s8 *, 0x18) = temp_fp;
    M2C_FIELD(arg0, s8 *, 0x19) = (s8) (temp_a0 - (temp_v1_9 * 0xA));
    M2C_FIELD(arg0, s8 *, 0x1A) = (s8) (temp_a1 - ((temp_a0 & 0xFFFF) * 6));
    M2C_FIELD(arg0, s8 *, 0x1B) = (s8) (temp_v1_8 - ((temp_a1 & 0xFFFF) * 0xA));
    do { M2C_FIELD(arg0, s8 *, 0x1C) = (s8) (temp_v1_7 - (temp_v1_8 * 6));
    M2C_FIELD(arg0, s8 *, 0x1D) = (s8) (temp_v1_4 - (temp_v1_7 * 0xA)); } while (0);
    M2C_FIELD(arg0, u8 *, 0x1E) = unksp1F;
    M2C_FIELD(arg0, u8 *, 0x1F) = unksp17;
}
