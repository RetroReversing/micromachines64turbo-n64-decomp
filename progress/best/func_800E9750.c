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

M2C_UNK func_800591A0(s32, s32, s32);                    /* extern */
M2C_UNK func_80059528(s32, M2C_UNK *);              /* extern */
M2C_UNK func_800E52A0(M2C_UNK, s16 *, M2C_UNK, M2C_UNK *); /* extern */
M2C_UNK func_800E55A8(M2C_UNK *, M2C_UNK, M2C_UNK *); /* extern */
extern M2C_UNK D_800CDEB0;
extern M2C_UNK D_800CDEB4;

void func_800E9750(s32 arg0, s32 arg1, s32 arg2, s32 arg3, u8 arg4, s32 arg5) {
    int arg0_flag;
    s16 sp10;
    s8 sp12;
    u8 sp13;
    M2C_UNK sp18;
    M2C_UNK sp20;
    s32 temp_a2;

    temp_a2 = arg2 & 0xFF;
    func_800591A0(arg5, temp_a2 ^ 3, temp_a2);
    do { arg0_flag = arg0 != 0x7FFFFFFF; } while (0);
    sp10 = arg0; if (arg0_flag) {
        sp12 = (arg3 & 1) | (((arg1 & 0x3F) * 4) | ((temp_a2 == 3) * 2));
        sp13 = arg4;
        func_800E52A0(0, &sp10, 4, &sp18);
        func_800E55A8(&sp18, 4, &sp20);
        func_80059528(arg5, &D_800CDEB0);
        func_80059528(arg5, &sp20);
        func_80059528(arg5, &D_800CDEB4);
    }
}
