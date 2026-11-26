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

M2C_UNK __rmonSendReply(M2C_UNK *, M2C_UNK, M2C_UNK); /* extern */
extern u8 D_80027C90;
extern u8 D_80027C98;
extern M2C_UNK D_800C73E0;
extern u8 D_800C73E4;
extern s16 D_800C73E6;
extern s32 D_800C73EC;

s32 __rmonGetExeName(void *arg0) {
    u8 *__base_D_80027C98;
    u8 *__base_D_80027C90;
    u8 *var_a1;
    u8 *var_v1;
    
    u8 temp_v0;
    u8 temp_v0_2;

    do {
    D_800C73E4 = M2C_FIELD(arg0, u8 *, 4);
    D_800C73E6 = 0;
    D_800C73EC = M2C_FIELD(arg0, s32 *, 0xC);
    var_a1 = &D_800C73E0 + 0x11;
    } while (0);
    if (M2C_FIELD(arg0, s8 *, 9) == 1) {
        __base_D_80027C90 = &D_80027C90;
        var_v1 = __base_D_80027C90 + 1;
        M2C_FIELD(&D_800C73E0, u8 *, 0x10) = (u8) (*__base_D_80027C90);
        if ((*__base_D_80027C90) != 0) {
            do {
                temp_v0 = *var_v1;
                var_v1 += 1;
                *var_a1 = temp_v0;
                var_a1 += 1;
            } while (temp_v0 != 0);
        }
    } else {
        __base_D_80027C98 = &D_80027C98;
        __base_D_80027C90 = (void *)(__base_D_80027C98); __base_D_80027C90 = (void *)((char *)__base_D_80027C90 + (s32)(1));
        M2C_FIELD(&D_800C73E0, u8 *, 0x10) = (u8) (*__base_D_80027C98);
        if ((*__base_D_80027C98) != 0) {
            do {
                temp_v0_2 = *__base_D_80027C90;
                __base_D_80027C90 += 1;
                *var_a1 = temp_v0_2;
                var_a1 += 1;
            } while (temp_v0_2 != 0);
        }
    }
    __rmonSendReply(&D_800C73E0, 0x18, 1);
    return 0;
}
