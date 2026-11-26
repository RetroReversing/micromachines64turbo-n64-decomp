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
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */

extern s32 D_800B37E0;

typedef struct { int value; } __repair_field_0;
void func_8004BED0(void *arg0) {
    s8 *temp;
    s32 temp_copy;
    s32 temp_copy1;
    s32 temp_copy2;
    s32 temp_copy3;
    (((__repair_field_0 *)arg0)->value) = (s32) (((__repair_field_0 *)D_800B37E0)->value);
    temp = (s8 *)&D_800B37E0;
    temp_copy3 = (s32) (*(s32 *)((s8 *)D_800B37E0 + 8));
    (*(s32 *)((s8 *)arg0 + 4)) = (s32) (*(s32 *)(temp + 4));
    (*(s32 *)((s8 *)arg0 + 8)) = temp_copy3;
    temp_copy1 = (s32) (*(s32 *)((s8 *)D_800B37E0 + 0x1C));
    temp_copy2 = (s32) (*(s32 *)((s8 *)D_800B37E0 + 0x10));
    (*(s32 *)((s8 *)arg0 + 0xC)) = (s32) (*(s32 *)((s8 *)D_800B37E0 + 0xC));
    (*(s32 *)((s8 *)arg0 + 0x10)) = temp_copy2;
    temp_copy = (s32) (*(s32 *)((s8 *)D_800B37E0 + 0x18));
    (*(s32 *)((s8 *)arg0 + 0x14)) = (s32) (*(s32 *)((s8 *)D_800B37E0 + 0x14));
    (*(s32 *)((s8 *)arg0 + 0x18)) = temp_copy;
    (*(s32 *)((s8 *)arg0 + 0x1C)) = temp_copy1;
}
