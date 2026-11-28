/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (((struct { __typeof__(*(type_ptr)0) v; } *)((s8 *)(expr) + (offset)))->v)
#define M2C_FIELD_PTR(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

M2C_UNK func_8008E6F0(s32, M2C_UNK, s32);           /* extern */
M2C_UNK func_8008ED44(s32, M2C_UNK, s32);           /* extern */
M2C_UNK func_8009017C(s32, s32, s32);               /* extern */

s32 func_80090014(const void *arg0, s32 unused_parameter, s16 arg1, s32 arg2, s32 arg3) {
    const void *arg0_copy;
    s16 arg1_copy;
    s32 arg2_copy;
    s32 arg3_copy;
    s16 sp10;

    arg0_copy = arg0;
    arg1_copy = arg1;
    arg2_copy = arg2;
    arg3_copy = arg3;
    (void)&sp10;
    do { sp10 = arg1_copy; } while (0);
    do { func_8009017C((sp10 * 0x4C) + M2C_FIELD(arg0_copy, const s32 *, 0x34) + 0x20, arg2_copy, arg3_copy); } while (0);
    func_8008ED44((sp10 * 0x4C) + M2C_FIELD(arg0_copy, const s32 *, 0x34) + 0x20, 1, (sp10 * 0x4C) + M2C_FIELD(arg0_copy, const s32 *, 0x34));
    func_8008E6F0(M2C_FIELD(arg0_copy, const s32 *, 0x30), 2, (sp10 * 0x4C) + M2C_FIELD_PTR(arg0_copy, const s32 *, 0x34) + 0x20);
    return (sp10 * 0x4C) + M2C_FIELD(arg0_copy, const s32 *, 0x34) + 0x20;
}
