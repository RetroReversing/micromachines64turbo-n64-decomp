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

s32 func_800E803C(void *arg0) {
    s16 temp_v0;
    s16 var_a1;
    s32 var_v1;
    int temp;

    var_v1 = 0;
    var_a1 = 0;
    if ((*(s32 *)((s8 *)arg0 + 0x87C)) != 0) {
for (;;)
{
        if (((*(s32 *)((s8 *)((var_a1 * 0x30) + arg0) + 0x880)) & 0xFFFF00) == 0x100) {
            var_v1 = 1;
        } else {
            s32 temp2;
            
            temp_v0 = (var_a1 + 1);
            do { var_a1 = temp_v0; } while (0);
            temp2 = *(s32 *)((s8 *)arg0 + 0x87C);
            var_v1 = 0;
            if (temp_v0 != temp2) {
                continue;
            }
        }
break;
}
    }
    return var_v1 & 0xFF;
}
