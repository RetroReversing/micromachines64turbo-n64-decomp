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

void func_80055578(void *arg0) {
    u16 sp0;
    u16 sp2;
    s16 sp4;
    u16 temp_v0;
    u16 temp_v0_2;

    (void)&temp_v0;
    temp_v0 = M2C_FIELD(arg0, u16 *, 0xD6);
    sp0 = temp_v0;
    (void)&temp_v0_2;
    temp_v0_2 = M2C_FIELD(arg0, u16 *, 0xDA);
    sp2 = temp_v0_2;
    sp4 = -0x3E8;
    M2C_FIELD(arg0, s16 *, 0x160) = 8;
    M2C_FIELD(arg0, s16 *, 0x168) = 0;
    M2C_FIELD(arg0, s16 *, 0x16A) = 0;
    M2C_FIELD(arg0, s16 *, 0x16C) = 0xA;
    M2C_FIELD(arg0, s16 *, 0x174) = (s16) (temp_v0 * 0);
    M2C_FIELD(arg0, s16 *, 0x176) = (s16) (temp_v0_2 * 0);
    M2C_FIELD(arg0, s16 *, 0x178) = (s16) ((u16) sp4 - M2C_FIELD(arg0, u16 *, 0xDE));
    M2C_FIELD(arg0, s16 *, 0x16E) = 0;
    M2C_FIELD(arg0, s32 *, 0x170) = -0x3E8;
}
