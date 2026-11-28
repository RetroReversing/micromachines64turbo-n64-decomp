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

extern s32 D_800B2FDC;
extern s32 D_800B2FE0;
extern s32 D_800B2FE8;
extern u8 D_801D9234[];
extern M2C_UNK D_802028C8;
extern M2C_UNK D_802028CC;
extern u8 D_802028E0[];
extern M2C_UNK D_802028E4;
extern s32 D_80206A2C;

void func_80044AB8(void) {
int __repair_constant;

    s32 temp_v0;
    s32 var_v0;
    s32 var_v1;
    s32 var_v1_2;
    s32 temp;
    M2C_UNK *temp2;
var_v1 = 0;

    __repair_constant = -1;
    { var_v0 = 0 * 4; }
    __repair_rows: {
        temp = (((var_v0 + var_v1) * 4) + var_v1) * 4;
        temp_v0 = temp;
        temp2 = D_802028E0 + temp_v0;
        var_v1 += 1;
        *temp2 = var_v1;
        *((M2C_UNK *)((s8 *)&D_802028E4 + temp_v0)) = __repair_constant;
        *((M2C_UNK *)((s8 *)&D_802028C8 + temp_v0)) = __repair_constant;
        *((M2C_UNK *)((s8 *)&D_802028CC + temp_v0)) = 0;
        { var_v0 = var_v1 * 4; }
    }
if (var_v1 < 0xC8) goto __repair_rows;
    D_80206A2C = (-1);
    D_800B2FDC = 0;
    D_800B2FE0 = (-1);
    D_800B2FE8 = (-1);
    var_v1_2 = 0;
    loop_0: {
        *((M2C_UNK *)((s8 *)D_801D9234 + (var_v1_2 * 0x78))) = __repair_constant;
        var_v1_2 += 1;
    } if (var_v1_2 < 0x96) { goto loop_0; }
}
