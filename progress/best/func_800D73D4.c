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

u16 func_800296B0();
void *func_800D55A4();

void *func_800D73D4(void *arg0, s32 arg1, s16 arg2, s8 arg3) {
    void *temp_v0;
    void *var_v0;

    temp_v0 = func_800D55A4();
    var_v0 = NULL;
    if (temp_v0 != NULL) {
        M2C_FIELD(temp_v0, s32 *, 0) = (s32) M2C_FIELD(arg0, s32 *, 0);
        M2C_FIELD(temp_v0, s32 *, 4) = (s32) M2C_FIELD(arg0, s32 *, 4);
        M2C_FIELD(temp_v0, s32 *, 8) = (s32) M2C_FIELD(arg0, s32 *, 8);
        M2C_FIELD(temp_v0, s32 *, 0x10) = (s32) ((s32) M2C_FIELD(temp_v0, s32 *, 0) >> 8);
        M2C_FIELD(temp_v0, s32 *, 0x14) = (s32) ((s32) M2C_FIELD(temp_v0, s32 *, 4) >> 8);
        M2C_FIELD(temp_v0, s32 *, 0x18) = (s32) ((s32) M2C_FIELD(temp_v0, s32 *, 8) >> 8);
        M2C_FIELD(temp_v0, s16 *, 0x54) = arg2;
        M2C_FIELD(temp_v0, u16 *, 0x50) = func_800296B0(0x1000);
        M2C_FIELD(temp_v0, u16 *, 0x4E) = func_800296B0(0x400);
        M2C_FIELD(temp_v0, u16 *, 0x4C) = func_800296B0(0x400);
        M2C_FIELD(temp_v0, s16 *, 0x30) = (s16) ((func_800296B0(0x7FFF) >> 9) - 0x20);
        M2C_FIELD(temp_v0, s16 *, 0x32) = (s16) ((func_800296B0(0x7FFF) >> 2) - 0x1000);
        M2C_FIELD(temp_v0, s16 *, 0x34) = (s16) ((u32) -func_800296B0(0x7FFF) >> 3);
        M2C_FIELD(temp_v0, s16 *, 0x46) = 0xA;
        M2C_FIELD(temp_v0, s8 *, 0x58) = arg3;
        M2C_FIELD(temp_v0, s16 *, 0x56) = (s16) ((func_800296B0(0x7FFF) >> 0xB) + 0x1388);
        var_v0 = temp_v0;
    }
    return var_v0;
}
