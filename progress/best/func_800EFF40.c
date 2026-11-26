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

M2C_UNK func_8002AA1C(s32 *, s16 *, s16 *, s32);    /* extern */
M2C_UNK func_8002C12C(s32);                         /* extern */
M2C_UNK func_8004AAC0(M2C_UNK, M2C_UNK *);          /* extern */
M2C_UNK func_8004AD28(M2C_UNK *, s32);              /* extern */
M2C_UNK func_8004B2EC(M2C_UNK *, s32);              /* extern */
s32 osVirtualToPhysical(s32);                             /* extern */
M2C_UNK func_800EA940(M2C_UNK);                     /* extern */
extern M2C_UNK D_20DA9C0;
extern M2C_UNK D_20DFC80;
extern M2C_UNK D_20E8B10;
extern void *D_800AD1E4;
extern void *D_800AD200;
extern f32 D_800CE114;
extern f32 D_800CE118;
extern M2C_UNK D_80107EC0;

void func_800EFF40(s32 arg0, M2C_UNK arg1, f32 arg2, s32 arg3, u8 arg4) {
    s16 __repair_narrow_0;
    s16 __repair_narrow_1;
    s16 __repair_narrow_2;
    s16 sp10[3];
    s16 sp18[3];
    s32 sp20[3];
    char sp30[0x20];
    f32 temp_fs0;
    s32 temp_s0;
    s32 temp_s0_2;
    s32 temp_s4;
    s32 temp_s4_2;
    
    s32 var_v0;
    void *temp_s1;
    void *temp_s2;
    void *temp_v0;
    void *temp_v1;
    void *temp_v1_10;
    void *temp_v1_11;
    void *temp_v1_12;
    void *temp_v1_13;
    void *temp_v1_2;
    void *temp_v1_3;
    void *temp_v1_4;
    void *temp_v1_5;
    void *temp_v1_6;
    void *temp_v1_7;
    void *temp_v1_9;

    temp_v1 = M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0);
    M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0) = temp_v1 + 8;
    M2C_FIELD(temp_v1, s32 *, 0) = 0xE7000000;
    M2C_FIELD(temp_v1, s32 *, 4) = 0;
    temp_v1_2 = M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0);
    M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0) = temp_v1_2 + 8;
    M2C_FIELD(temp_v1_2, s32 *, 0) = 0xB900031D;
    M2C_FIELD(temp_v1_2, s32 *, 4) = 0x552078;
    temp_v1_3 = M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0);
    M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0) = temp_v1_3 + 8;
    M2C_FIELD(temp_v1_3, s32 *, 0) = 0xBC000002;
    M2C_FIELD(temp_v1_3, s32 *, 4) = 0x80000040;
    temp_v1_4 = M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0);
    M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0) = temp_v1_4 + 8;
    M2C_FIELD(temp_v1_4, s32 *, 0) = 0x03860010;
    M2C_FIELD(temp_v1_4, M2C_UNK **, 4) = &D_80107EC0;
    temp_v1_5 = M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0);
    M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0) = temp_v1_5 + 8;
    M2C_FIELD(temp_v1_5, s32 *, 0) = 0x03880010;
    M2C_FIELD(temp_v1_5, M2C_UNK **, 4) = (void *) (&D_80107EC0 - 8);
    temp_v1_6 = M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0);
    M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0) = temp_v1_6 + 8;
    M2C_FIELD(temp_v1_6, s32 *, 0) = 0xB7000000;
    M2C_FIELD(temp_v1_6, s32 *, 4) = 0x20205;
    func_800EA940(1);
    func_8002C12C(arg4 & 0xFF);
    temp_s4 = M2C_FIELD(D_800AD200, s32 *, 0x11308);
    M2C_FIELD(D_800AD200, s32 *, 0x11308) = (s32) (temp_s4 + 0x40);
    func_8004AAC0(arg1, sp30);
    func_8004AD28(sp30, arg0);
    func_8004B2EC(sp30, temp_s4);
    temp_s2 = M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0);
    M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0) = temp_s2 + 8;
    M2C_FIELD(temp_s2, s32 *, 0) = 0x01040040;
    temp_s0 = osVirtualToPhysical(temp_s4);
    M2C_FIELD(temp_s2, s32 *, 4) = (s32) ((temp_s0 - osVirtualToPhysical(M2C_FIELD(&D_800AD1E4, s32 *, 0x1C))) + 0x01000000);
    temp_s4 = M2C_FIELD(D_800AD200, s32 *, 0x11308);
    M2C_FIELD(D_800AD200, s32 *, 0x11308) = (s32) (temp_s4 + 0x40);
    sp10[1] = 0;
    sp10[2] = 0;
    sp10[0] = 0;
    sp20[2] = 0;
    sp20[1] = 0;
    sp20[0] = 0;
    temp_fs0 = arg2 * D_800CE114;
    sp20[2] = 0;
    if (!(D_800CE118 <= temp_fs0)) {
        var_v0 = (s32) temp_fs0;
    } else {
        var_v0 = (s32) (temp_fs0 - D_800CE118) | 0x80000000;
    }
    __repair_narrow_0 = (s16) var_v0;
    sp18[2] = __repair_narrow_0;
    __repair_narrow_1 = (s16) var_v0;
    sp18[1] = __repair_narrow_1;
    __repair_narrow_2 = (s16) var_v0;
    sp18[0] = __repair_narrow_2;
    func_8002AA1C(sp20, sp10, sp18, temp_s4);
    temp_s1 = M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0);
    M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0) = temp_s1 + 8;
    M2C_FIELD(temp_s1, s32 *, 0) = 0x01040040;
    temp_s0_2 = osVirtualToPhysical(temp_s4);
    M2C_FIELD(temp_s1, s32 *, 4) = (s32) ((temp_s0_2 - osVirtualToPhysical(M2C_FIELD(&D_800AD1E4, s32 *, 0x1C))) + 0x01000000);
    if (!(arg3 & 0xFF)) {
        temp_v1_7 = M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0);
        M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0) = temp_v1_7 + 8;
        M2C_FIELD(temp_v1_7, s32 *, 0) = 0x06000000;
        M2C_FIELD(temp_v1_7, M2C_UNK **, 4) = &D_20DA9C0;
    } else {
        var_v0 = arg3 & 0xFF;
        if (var_v0 == 1) {
            temp_v1_9 = M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0);
            M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0) = temp_v1_9 + 8;
            M2C_FIELD(temp_v1_9, s32 *, 0) = 0x06000000;
            M2C_FIELD(temp_v1_9, M2C_UNK **, 4) = &D_20DFC80;
        } else if (var_v0 == 2) {
            temp_v1_10 = M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0);
            M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0) = temp_v1_10 + 8;
            M2C_FIELD(temp_v1_10, s32 *, 0) = 0x06000000;
            M2C_FIELD(temp_v1_10, M2C_UNK **, 4) = &D_20E8B10;
        }
    }
    temp_v1_11 = M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0);
    M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0) = temp_v1_11 + 8;
    M2C_FIELD(temp_v1_11, s32 *, 0) = 0xBD000000;
    M2C_FIELD(temp_v1_11, s32 *, 4) = 0;
    temp_v0 = M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0);
    M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0) = temp_v0 + 8;
    M2C_FIELD(temp_v0, s32 *, 0) = 0xBD000000;
    M2C_FIELD(temp_v0, s32 *, 4) = 0;
    temp_v1_12 = M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0);
    M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0) = temp_v1_12 + 8;
    M2C_FIELD(temp_v1_12, s32 *, 0) = 0xE7000000;
    M2C_FIELD(temp_v1_12, s32 *, 4) = 0;
    temp_v1_13 = M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0);
    M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0) = temp_v1_13 + 8;
    M2C_FIELD(temp_v1_13, s32 *, 0) = 0xB6000000;
    M2C_FIELD(temp_v1_13, s32 *, 4) = 0x20000;
}
