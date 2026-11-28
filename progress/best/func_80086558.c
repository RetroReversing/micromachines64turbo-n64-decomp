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

s32 func_80086558(void *arg0, u8 *arg1) {
    s32 sp0;
    s32 sp4;
    s32 temp_v0;
    s32 temp_v1_2;
    s32 temp_v1_3;
    u8 *temp_v0_2;
    u8 *temp_v0_3;
    u8 *temp_v0_4;
    u8 *temp_v0_5;
    u8 *temp_v0_6;
    u8 *temp_v0_7;

    temp_v0_2 = arg1;
    arg1 = temp_v0_2 + 1;
    sp4 = (*temp_v0_2 << 8);
    do { temp_v0_3 = arg1; } while (0);
    arg1 = temp_v0_3 + 1;
    (void)&temp_v0;
    temp_v0 = (*temp_v0_2 << 8) + *temp_v0_3;
    sp4 = temp_v0;
    temp_v0_4 = arg1;
    arg1 = temp_v0_4 + 1;
    (void)&temp_v1_2;
    do { do { temp_v1_2 = *temp_v0_4 << 8; } while (0);
    /*__repair_chain_scope*/do { sp0 = temp_v1_2; temp_v0_5 = arg1;
    temp_v1_2 = sp0; } while (0);
    arg1 = temp_v0_5 + 1;
    /*__repair_chain_scope*/do { sp0 = temp_v1_2 + *temp_v0_5; } while (0);
    (*(s32 *)((s8 *)arg0 + 0x38)) = (s32) ((*(s32 *)((s8 *)arg0 + 0x8C)) + sp0);
    (*(s16 *)((s8 *)arg0 + 0xA2)) = 1;
    do { temp_v0_6 = arg1; } while (0);
    arg1 = temp_v0_6 + 1;
    (void)&temp_v1_3;
    temp_v1_3 = *temp_v0_6 << 8; } while (0);
    sp0 = temp_v1_3;
    temp_v1_3 = sp0;
    temp_v0_7 = arg1;
    arg1 = temp_v0_7 + 1;
    sp0 = *temp_v0_7 + temp_v1_3;
    (*(s32 *)((s8 *)arg0 + 0x34)) = (s32) ((*(s32 *)((s8 *)arg0 + 0x88)) + sp0);
    (*(s16 *)((s8 *)arg0 + 0xA4)) = 1;
    return temp_v0 + (*(s32 *)((s8 *)arg0 + 0x80));
}
