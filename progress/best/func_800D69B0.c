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

s32 func_80044B70();
extern char D_800BDBA0[];

void func_800D69B0(void *arg0) {
    u16 sp10;
    u16 sp14;
    s32 temp_a0_2;
    u16 temp_v1;
    void *temp_a0;

    temp_a0 = ((*(s16 *)((s8 *)arg0 + 0x6A)) * 0x10) + D_800BDBA0;
    (void)&temp_v1;
    temp_v1 = (*(u16 *)((s8 *)temp_a0 + 4));
    sp10 = temp_v1;
    
    (*(s32 *)((s8 *)arg0 + 0)) = (s32) ((s32) (temp_v1 << 0x10) >> 8);
    do { (*(s32 *)((s8 *)arg0 + 4)) = (s32) ((s16) ((*(u16 *)((s8 *)temp_a0 + 6))) << 8); } while (0);
    temp_a0_2 = (u16)((*(u16 *)((s8 *)temp_a0 + 8)));
    (*(s32 *)((s8 *)arg0 + 8)) = (s32) ((s16) temp_a0_2 << 8);
    (*(s32 *)((s8 *)arg0 + 0x10)) = (s32) ((s32) (*(s32 *)((s8 *)arg0 + 0)) / 256);
    (*(s32 *)((s8 *)arg0 + 0x14)) = (s32) ((s32) (*(s32 *)((s8 *)arg0 + 4)) / 256);
    (*(s32 *)((s8 *)arg0 + 0x18)) = (s32) ((s32) (*(s32 *)((s8 *)arg0 + 8)) / 256);
    (*(s32 *)((s8 *)(*(s32 **)((s8 *)arg0 + 0x58)) + 0x68)) = (s32) (*(s32 *)((s8 *)temp_a0 + 0xC));
    temp_a0_2 = (*(s32 *)((s8 *)(*(s32 **)((s8 *)arg0 + 0x58)) + 0x14));
    if (temp_a0_2 >= 0) {
        func_80044B70(temp_a0_2);
        (*(s32 *)((s8 *)(*(s32 **)((s8 *)arg0 + 0x58)) + 0x14)) = -1;
    }
}
