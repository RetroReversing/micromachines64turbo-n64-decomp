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

M2C_UNK func_8004BAEC(M2C_UNK *, s16 *, s16 *);     /* extern */
extern M2C_UNK D_800958FC;
extern M2C_UNK D_8009591C;
extern s32 D_800B3800;
extern s32 D_800B3804;
extern s32 D_800B3808;

void func_8004BCBC(s16 *arg0, void *arg1) {
    
    
    char sp10[0x8];
    s16 sp18;
    s32 temp_v1;
    s32 temp_v1_2;
    s32 temp_v1_3;
    s32 var_v0;
    s32 var_v0_2;
    s32 var_v0_3;
    s32 temp;
    s32 temp2;
    s32 temp3;

    func_8004BAEC(&D_800958FC, arg0, sp10);
    func_8004BAEC(&D_8009591C, sp10, &sp18);
    {
    temp2 = (s32) (sp18 + D_800B3800) >> 4;
    temp_v1_2 = temp2;
    temp_v1 = temp_v1_2;
    var_v0 = temp_v1;
    }
    if (temp_v1 >= 0x100) {
        var_v0 = 0xFF;
    }
    M2C_FIELD(arg1, s8 *, 0) = (s8) var_v0;
    do { do { do {  temp_v1_2 = (s32) (var_v0 + D_800B3804) >> 4;  } while (0); } while (0); } while (0);
    if (temp_v1_2 >= 0x100) var_v0_2 = temp_v1_2 = 0xFF; else var_v0_2 = temp_v1_2;
    M2C_FIELD(arg1, s8 *, 1) = (s8) var_v0_2;
    temp3 = (s32) (temp_v1_2 + D_800B3808) >> 4;
    temp_v1_3 = temp3;
    if (temp_v1_3 >= 0x100) var_v0_3 = temp_v1_3 = 0xFF; else var_v0_3 = temp_v1_3;
    M2C_FIELD(arg1, s8 *, 2) = (s8) var_v0_3;
}
