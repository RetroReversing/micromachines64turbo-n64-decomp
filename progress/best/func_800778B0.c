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

s32 osVirtualToPhysical(M2C_UNK);                         /* extern */
extern s32 D_80000308;
extern s32 D_A4600000;

s32 func_800778B0(s32 arg0, s32 arg1, M2C_UNK arg2, s32 arg3) {
    s32 *var_v1;

    while (*(volatile s32 *)0xA4600010 & 3)
    {
   {

          }
 
    }
    D_A4600000 = osVirtualToPhysical(arg2);
    *(volatile s32 *)0xA4600004 = (D_80000308 | arg1) & 0x1FFFFFFF;
    if (arg0 != 0) {
        if (arg0 != 1) {
            return -1;
        }
        var_v1 = (s32 *)0xA4600008;
        goto block_8;
    }
    var_v1 = (s32 *)0xA460000C;
block_8:
    *var_v1 = arg3 - 1;
    return 0;
}
