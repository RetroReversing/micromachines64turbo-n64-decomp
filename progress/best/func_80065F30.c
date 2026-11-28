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

s32 func_80065AD8(void *, s32, s32, u32);       /* extern */
extern s8 D_800BD2A2;
extern s32 D_800BD2B8;
extern s32 D_800BD2D8;
extern s32 D_800BD310;
extern u32 D_800BD314;

void func_80065F30(void) {
char *__repair_addr;

    s32 *__base_D_800BD2B8;
    s32 temp_a1;
    s32 *__base_D_800BD2D8;
    s32 *temp;
    s32 temp2;

    __base_D_800BD2D8 = &D_800BD2D8;

    __base_D_800BD2B8 = &D_800BD2B8;
temp2 = *(s32 *)((s8 *)__base_D_800BD2B8 + 0);
__repair_addr = (char *)((s8 *)__base_D_800BD2B8 + 4);

    temp_a1 = (u32) (*(u32 *)(__repair_addr)) < (u32) D_800BD314;
    (*(s32 *)((s8 *)__base_D_800BD2D8 + 0)) = (s32) ((temp2 - D_800BD310) - temp_a1);
    temp = (s32 *)((s8 *)__base_D_800BD2D8 + 4);
    (*temp) = (s32) ((*(u32 *)((s8 *)__base_D_800BD2B8 + 4)) - D_800BD314);
    func_80065AD8((s32 *) ((s8 *) __base_D_800BD2D8 - 8), temp_a1, D_800BD310, D_800BD314);
    { s32 *__fence___base_D_800BD2B8; do { __fence___base_D_800BD2B8 = __base_D_800BD2B8; } while (0); D_800BD310 = (*(s32 *)((s8 *)__fence___base_D_800BD2B8 + 0)); }
    D_800BD314 = (*(u32 *)((s8 *)__base_D_800BD2B8 + 4));
    D_800BD2A2 = 1;
}
