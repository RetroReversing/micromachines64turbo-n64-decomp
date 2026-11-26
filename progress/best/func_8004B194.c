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

s32 func_8004B0A0(void *arg1, s32 *);                   /* extern */
extern u8 D_800B37E0[];

void *func_8004B194(void *arg1) {
    s32 temp_copy;
    s32 temp_copy1;
    s32 temp_copy2;
    s32 temp;
    func_8004B0A0(arg1, D_800B37E0);
    (*(s32 *)((s8 *)arg1 + 0)) = (s32) (*(s32 *)((s8 *)D_800B37E0 + 0));
    temp_copy2 = (s32) (*(s32 *)((s8 *)D_800B37E0 + 0xC));
    temp = (s32) (*(s32 *)((s8 *)D_800B37E0 + 4));
    (*(s32 *)((s8 *)arg1 + 8)) = (s32) (*(s32 *)((s8 *)D_800B37E0 + 8));
    (*(s32 *)((s8 *)arg1 + 4)) = temp;
    (*(s32 *)((s8 *)arg1 + 0xC)) = temp_copy2;
    temp_copy1 = (s32) (*(s32 *)((s8 *)D_800B37E0 + 0x14));
    (*(s32 *)((s8 *)arg1 + 0x10)) = (s32) (*(s32 *)((s8 *)D_800B37E0 + 0x10));
    (*(s32 *)((s8 *)arg1 + 0x14)) = temp_copy1;
    /*__repair_chain_scope*/do { temp_copy = (s32) (*(s32 *)((s8 *)D_800B37E0 + 0x1C));
    (*(s32 *)((s8 *)arg1 + 0x18)) = (s32) (*(s32 *)((s8 *)D_800B37E0 + 0x18)); } while (0);
    /*__repair_chain_scope*/do { (*(s32 *)((s8 *)arg1 + 0x1C)) = temp_copy; } while (0);
    return arg1;
}
