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

M2C_UNK func_80090954(s32);                         /* extern */
extern s32 D_800CCF60;

u8 *func_80086B00(s32 arg0, u8 *arg1) {
    __typeof__(D_800CCF60) mode;
    s32 sp10;
    u8 *temp_v0;
    s32 temp;

    temp_v0 = arg1;
    (void)&temp;
    temp = (s32) *temp_v0;
    arg1 = temp_v0 + 1;
    sp10 = temp;
    do { do { mode = D_800CCF60; } while (0); } while (0);
    if (mode == 1) {
        func_80090954(temp);
    }
    return arg1;
}
