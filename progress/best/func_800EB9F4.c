/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O1, tried by autopilot */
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

extern int D_800CDF34;
extern int D_800CDF38;
s32 func_800411B0();
s32 func_80044D48();
s32 func_8006D8A8();

void func_800EB9F4(void *arg0, s32 arg1, s32 arg2) {
    s32 sp18;
    s32 sp1C;

    sp18 = M2C_UNALIGNED32(D_800CDF34);
    sp1C = M2C_UNALIGNED32(D_800CDF38);
    M2C_FIELD(arg0, s16 *, 0x4E) = 0;
    M2C_FIELD(arg0, s16 *, 0x4C) = 0xB4;
    M2C_FIELD(arg0, s32 *, 0x50) = 0;
    M2C_FIELD(arg0, s32 *, 0x54) = 0;
    M2C_FIELD(arg0, s32 *, 0x58) = 0;
    M2C_FIELD(arg0, s32 *, 0x6C) = func_80044D48(0x56 - ((arg1 + 1) * 2), &sp18, M2C_FIELD(arg0, s32 *, 0x74) + 0x14, arg2 & 0xFFFF, 0, 1);
    M2C_FIELD(arg0, s32 *, 0x70) = func_8006D8A8(func_800411B0(arg1) & 0xFFFF, 0x4B, 0x4B);
    M2C_FIELD(arg0, s8 *, 0x78) = 0;
    M2C_FIELD(arg0, s16 *, 0x7A) = 0;
}
