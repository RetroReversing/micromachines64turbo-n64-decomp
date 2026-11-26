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

s32 osVirtualToPhysical();                   /* extern */

s32 _filterBuffer(void *arg0, s32 arg1, s32 arg2, void *arg3) {
    s32 temp_a1;
    s32 temp_a1_2;
    s32 temp_a2;
    s32 temp;
    s32 temp2;

    temp = arg1 & 0xFFFF;
    temp_a1 = temp;
    temp2 = temp_a1 << 0x10;
    temp_a2 = (arg2 * 2) & 0xFFFF;
    temp_a1_2 = temp2 | temp_a2;
    (*(s32 *)((s8 *)arg3 + 0)) = (s32) (temp_a1 | 0x08000000);
    (*(s32 *)((s8 *)arg3 + 4)) = temp_a1_2;
    (*(s32 *)((s8 *)arg3 + 8)) = 0x0B000020;
    (*(s32 *)((s8 *)arg3 + 0xC)) = osVirtualToPhysical(arg0 + 8, temp_a1_2, temp_a2);
    (*(s32 *)((s8 *)arg3 + 0x10)) = (s32) (0x0E000000 | (*(u8 *)((s8 *)arg0 + 0x2F)) << 0x10 | *(u16 *)((s8 *)arg0 + 2));
    (*(s32 *)((s8 *)arg3 + 0x14)) = osVirtualToPhysical((*(s32 *)((s8 *)arg0 + 0x28)));
    (*(s32 *)((s8 *)arg0 + 0x2C)) = 0;
    return (s32) arg3;
}
