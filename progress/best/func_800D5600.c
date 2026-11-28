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

M2C_UNK func_80068BF8(s32);                         /* extern */
M2C_UNK func_8006D748(s32);                         /* extern */
extern void *D_80117420;
extern void *D_80117424;

void func_800D5600(void *arg0) {
    s32 temp_v0;
    s32 var_a0;
    s32 var_a1;
    s32 var_v0;
    u16 temp_v1;
    void *var_a0_2;

    if (arg0 != NULL) {
        temp_v1 = M2C_FIELD(arg0, u16 *, 0x46);
        switch (temp_v1) {
        case 1:
            func_80068BF8(M2C_FIELD(arg0, s32 *, 0x4C));
            var_a0 = M2C_FIELD(arg0, s32 *, 0x38);
block_7:
            func_8006D748(var_a0);
            break;
        case 2:
            var_a0 = M2C_FIELD(arg0, s32 *, 0x38);
            goto block_7;
        case 23:
            func_80068BF8(M2C_FIELD(arg0, s32 *, 0x4C));
            break;
        case 6:
        case 16:
        case 17:
        case 20:
        case 25:
        case 28:
            var_a0 = M2C_FIELD(arg0, s32 *, 0x4C);
            {
            func_8006D748(var_a0);break;}
        break; case 0x1d: break; }
        var_a0_2 = D_80117424;
        if (var_a0_2 == arg0) {
            D_80117424 = M2C_FIELD(arg0, M2C_UNK **, 0x48);
        } else {
            temp_v0 = M2C_FIELD(var_a0_2, s32 *, 0x48);
            var_a1 = temp_v0;
            var_v0 = temp_v0 ^ (s32) arg0;
loop_12:
            if ((var_v0 != 0) & (var_a0_2 != NULL)) {
                var_a0_2 = (void *) var_a1;
                temp_v0 = M2C_FIELD(var_a0_2, s32 *, 0x48);
                var_v0 = temp_v0 ^ (s32) arg0;
                goto loop_12;
            }
            if (var_a0_2 != NULL) {
                M2C_FIELD(var_a0_2, M2C_UNK **, 0x48) = (void *) M2C_FIELD(arg0, M2C_UNK **, 0x48);
            }
        }
        M2C_FIELD(arg0, M2C_UNK **, 0x48) = (void *) D_80117420;
        D_80117420 = arg0;
    }
}
