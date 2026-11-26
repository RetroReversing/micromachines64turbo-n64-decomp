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

M2C_UNK func_80042568(s32 *);                       /* extern */
M2C_UNK func_8004360C(s32, s32 *, s32);             /* extern */
M2C_UNK func_8004383C(s32 *, s32 **);               /* extern */
s32 *func_800E61EC(s32, M2C_UNK);                   /* extern */
M2C_UNK func_800E6240(s32);                         /* extern */
s32 func_800E6270(M2C_UNK);                         /* extern */
extern s32 *D_8009425C;
extern s32 D_800B2DA0;

void func_80041770(s32 arg0) {
int __repair_literal;

    s32 sp10;
    s32 *temp_v0;
    s32 *temp_v0_2;
    s32 temp_s0;
s32 __repair_phase_temp_s0;
    s32 temp_s3;
    
    
    s32 var_v1;
    s32 temp;

    temp_v0 = func_800E61EC(4, 0);
    func_8004360C(D_800B2DA0, temp_v0, 4);
    temp_s3 = *temp_v0;
    func_800E6240(4);
    temp_s0 = temp_s3 * 4;
    temp_v0_2 = func_800E61EC(temp_s0, 0);
    func_8004360C(D_800B2DA0 + 4, temp_v0_2, temp_s0);
    var_v1 = 0;
    __repair_phase_temp_s0 = 0;
__repair_literal = 0;

    if (arg0 > __repair_literal) {
        temp_s0 = 0 * 4;
        do {
            __repair_phase_temp_s0 += (*(s32 *)(temp_s0 + temp_v0_2) + 0xF) & ~0xF;
            var_v1 += 1;
            temp_s0 = var_v1 * 4;
        } while (var_v1 < arg0);
    }
    temp = (((temp_s3 * 4) + 0x13) & ~0xF) + D_800B2DA0 + __repair_phase_temp_s0;
    sp10 = temp;
    D_8009425C = func_800E61EC((temp_v0_2[arg0] + 1) & ~1, 0);
    func_8004383C(&sp10, &D_8009425C);
    func_80042568(D_8009425C);
    func_800E6240((s32)func_800E6270(0) - (s32)D_8009425C);
}
