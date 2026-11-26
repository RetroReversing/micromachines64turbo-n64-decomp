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

M2C_UNK func_80065A08(M2C_UNK *);                   /* extern */
M2C_UNK func_80065AD8(void *);                      /* extern */
extern M2C_UNK D_800BD2B0;
extern u8 D_800BD2B8[];
extern s8 D_800BD39A;
extern s8 D_800BD39E;
extern s32 D_800BD3B0;
void func_80066548(void) {
    func_80065A08(&D_800BD2B0);
    *(s64 *)D_800BD2B8 = 0;
    func_80065AD8(D_800BD2B8 - 8);
    D_800BD3B0 = 0;
    D_800BD39E = 0;
    D_800BD39A = 0;
}
