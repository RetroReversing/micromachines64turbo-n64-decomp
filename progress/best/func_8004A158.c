/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O1 -g, tried by autopilot */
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

s16 func_80049CA0(void);                /* extern */
s16 func_80049D48(void);                /* extern */
s16 func_80049DF0(void);                /* extern */
s16 func_80049E98(void);                /* extern */

void func_8004A158(void *arg0, void *arg1, s16 arg2) {
    s32 temp_v0;
    s16 temp_v0_2;
    s16 temp_v0_3;
    s16 temp_v0_4;
    s16 temp_v1;
    s32 temp_a2;
    s32 temp_v1_3;
    s32 var_v0;
    void *temp_a3;
    void *temp_v1_2;

    { temp_a3 = arg0 + 0xC; }
    *(s8 *)((arg2 * 0x18) + temp_a3) = 1;
    temp_a2 = arg2 - 1;
    temp_v1 = temp_a2 & 3;
    { { { temp_v1_2 = ((temp_a2 & 3) * 0x18) + temp_a3; } } }
    do { var_v0 = arg2 << 0x10; } while (0);
    if (M2C_FIELD(temp_v1_2, u16 *, 0x16) == 0) {
        if (M2C_FIELD(temp_v1_2, u8 *, 1) != 0) {
            if (!(temp_a2 & 1)) {
                M2C_FIELD(arg1, u16 *, 0) = (u16) M2C_FIELD(arg0, u16 *, 0);
                M2C_FIELD(arg1, u16 *, 4) = (u16) M2C_FIELD(arg0, u16 *, 4);
            } else {
                M2C_FIELD(arg1, u16 *, 2) = (u16) M2C_FIELD(arg0, u16 *, 2);
                M2C_FIELD(arg1, u16 *, 6) = (u16) M2C_FIELD(arg0, u16 *, 6);
            }
            if (*(s32 *)((temp_v1 * 0x18) + temp_a3) == 0) {
                func_8004A158(arg0, arg1, temp_v1);
            }
        } else {
            do { var_v0 = arg2 << 0x10; } while (0);
            goto block_8;
        }
    } else {
block_8:
        temp_v1_3 = var_v0 >> 0x10;
        if (temp_v1_3 != 1) {
            if (temp_v1_3 >= 2) {
                if (temp_v1_3 != 2) {
                    if (temp_v1_3 != 3) {
                        return;
                    }
                    M2C_FIELD(arg1, u16 *, 0) = (u16) M2C_FIELD(arg0, u16 *, 0);
                    M2C_FIELD(arg1, u16 *, 6) = (u16) M2C_FIELD(arg0, u16 *, 6);
                    temp_v0 = func_80049CA0();
                    if ((s16) M2C_FIELD(arg1, u16 *, 4) < temp_v0) {
                        M2C_FIELD(arg1, u16 *, 4) = (u16) temp_v0;
                    }
                    return;
                }
                M2C_FIELD(arg1, u16 *, 4) = (u16) M2C_FIELD(arg0, u16 *, 4);
                M2C_FIELD(arg1, u16 *, 6) = (u16) M2C_FIELD(arg0, u16 *, 6);
                temp_v0_2 = func_80049E98();
                if (temp_v0_2 < (s16) M2C_FIELD(arg1, u16 *, 2)) {
                    M2C_FIELD(arg1, u16 *, 2) = (u16) temp_v0_2;
                    return;
                }
                return;
            }
            if (temp_v1_3 != 0) {
                return;
            }
            M2C_FIELD(arg1, u16 *, 0) = (u16) M2C_FIELD(arg0, u16 *, 0);
            M2C_FIELD(arg1, u16 *, 2) = (u16) M2C_FIELD(arg0, u16 *, 2);
            temp_v0_3 = func_80049D48();
            if ((s16) M2C_FIELD(arg1, u16 *, 6) < temp_v0_3) {
                M2C_FIELD(arg1, u16 *, 6) = (u16) temp_v0_3;
                return;
            }
            return;
        }
        M2C_FIELD(arg1, u16 *, 4) = (u16) M2C_FIELD(arg0, u16 *, 4);
        M2C_FIELD(arg1, u16 *, 2) = (u16) M2C_FIELD(arg0, u16 *, 2);
        temp_v0_4 = func_80049DF0();
        if (temp_v0_4 < (s16) M2C_FIELD(arg1, u16 *, 0)) {
            M2C_FIELD(arg1, u16 *, 0) = (u16) temp_v0_4;
        }
    }
}
