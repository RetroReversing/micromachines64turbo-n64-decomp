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

M2C_UNK func_8002FCDC(M2C_UNK, M2C_UNK, M2C_UNK, void *); /* extern */
M2C_UNK func_8006F3C0(void *, s16);                 /* extern */
M2C_UNK func_8006F4DC(s32, s16);                    /* extern */
M2C_UNK func_8006FCE0(void *);                 /* extern */
M2C_UNK func_8006FDD4(s32, s16);                    /* extern */
M2C_UNK func_8007046C(void *);                 /* extern */
M2C_UNK func_80070548(void *, s16);                 /* extern */
M2C_UNK func_80070A5C(void *);                 /* extern */
M2C_UNK func_80070C94(void *);                 /* extern */
M2C_UNK func_80070D20(s32, s16);                    /* extern */
M2C_UNK func_800711FC(void *, s16);                 /* extern */
M2C_UNK func_800713BC(void *, s16);                 /* extern */
M2C_UNK func_800716B0(void *, s16);                 /* extern */
M2C_UNK func_80071A2C(s32, s16);                    /* extern */
M2C_UNK func_800D0B98();                            /* extern */
extern void *D_800BE1EC;

void func_800690CC(void *arg0, s32 arg1) {
    s32 temp_s1;
    s32 var_a1;
    s16 var_v0;
    s32 var_a0;
    u16 temp_v0;
    void *var_v1;

    
    temp_s1 = (arg1);
    var_v1 = D_800BE1EC;
    var_a0 = 0;
    if (var_v1 != NULL) {
        (void)&var_a1;
        var_a1 = M2C_FIELD(arg0, s16 *, 0x216);
        do {
            if (M2C_FIELD(var_v1, s16 *, 8) == var_a1) {
                var_a0 = 1;
            }
            var_v1 = M2C_FIELD(var_v1, M2C_UNK **, 0xC);
        } while (var_v1 != NULL);
    }
    if (!(var_a0 & 0xFF)) {
        temp_v0 = M2C_FIELD(temp_s1, u16 *, 0);
        switch (temp_v0) {
        case 1:
            func_8006F3C0(arg0, var_a1);
            break;
        case 2:
            func_8006FCE0(arg0);
            break;
        case 5:
            func_8007046C(arg0);
            M2C_FIELD(arg0, u8 *, 0x260) = 1;
            break;
        case 6:
            func_80070A5C(arg0);
            break;
        case 7:
            func_80070C94(arg0);
            break;
        case 3:
        case 8:
            func_80070548(arg0, var_a1);
            break;
        case 9:
            func_800711FC(arg0, var_a1);
            break;
        case 10:
            func_800713BC(arg0, var_a1);
            break;
        case 11:
            func_800716B0(arg0, var_a1);
            break;
        case 12:
            func_8006F4DC(var_a0, var_a1);
block_21:
            func_800D0B98();
            break;
        case 13:
            func_8006FDD4(var_a0, var_a1);
            goto block_21;
        case 14:
            func_80070D20(var_a0, var_a1);
            goto block_21;
        case 15:
            func_80071A2C(var_a0, var_a1);
            {
            func_800D0B98();break;}
        }
        if (M2C_FIELD(temp_s1, M2C_UNK **, 4) != NULL) {
            M2C_FIELD(temp_s1, s16 *, 8) = (u16) M2C_FIELD(arg0, s16 *, 0x216);
            M2C_FIELD(M2C_FIELD(M2C_FIELD(temp_s1, M2C_UNK **, 4), M2C_UNK **, 0x58), u8 *, 0x6E) = 0;
            M2C_FIELD(M2C_FIELD(temp_s1, M2C_UNK **, 4), u16 *, 0x46) = 0xFFFF;
            var_v0 = 0x12C;
            if ((u16) M2C_FIELD(temp_s1, u16 *, 0) >= 0xCU) {
                var_v0 = 0x258;
            }
            M2C_FIELD(M2C_FIELD(temp_s1, M2C_UNK **, 4), u16 *, 0x5E) = var_v0;
        }
        func_8002FCDC(0x1E, 0, 0x80, arg0 + 0xD4);
    }
}
