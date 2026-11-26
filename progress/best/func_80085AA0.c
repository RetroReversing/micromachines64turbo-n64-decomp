/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
static inline short __repair_store_halfword(int x){x=(unsigned int)x<<16;x=(int)x>>16;return x;}

#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

u8 *func_80085AA0(void *arg0, u8 *arg1) {
    
    s32 sp0;
    u8 *temp_v0;
    u8 *temp_v0_3;
    s32 temp_v0_2;
    u8 *__fence_temp_v0;
    u8 *temp;

    temp_v0 = arg1;
    temp = temp_v0 + 1;
    arg1 = temp;
    (void)&temp_v0_2;
    temp_v0_2 = *temp_v0;
    if ((s32) temp_v0_2 >= 0x80) {
        sp0 &= 0x7F;
        temp_v0_2 = sp0 << 8;
        sp0 = temp_v0_2;
        temp_v0_3 = arg1;
        arg1 = temp_v0_3 + 1;
        { u8 *__fence_temp_v0_3; do { __fence_temp_v0_3 = temp_v0_3; } while (0); sp0 = temp_v0_2 | *__fence_temp_v0_3; }
    }
    (*(u16 *)((s8 *)arg0 + 0xAC)) = __repair_store_halfword(sp0);
    return arg1;
}
