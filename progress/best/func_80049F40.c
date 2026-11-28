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

void func_80049F40(void *arg0, void *arg1, s16 arg2) {
    s16 temp_v0_2;
    s16 temp_v0_3;
    s16 temp_v0_4;
    s16 temp_v0_5;
    void *temp_t0;
    void *temp_v0;

    temp_t0 = arg0 + 0xC;
    temp_v0 = (arg2 * 0x18) + temp_t0;
    M2C_FIELD(((arg2 * 0x18) + temp_t0), s8 *, 0) = 1;
    if ((M2C_FIELD(((arg2 * 0x18) + temp_t0), u16 *, 0x16) == 0) && (M2C_FIELD(((((arg2 + 1) & 3) * 0x18) + temp_t0), u8 *, 1) != 0)) {
        if (!(arg2 & 1)) {
            M2C_FIELD(arg1, u16 *, 0) = (u16) M2C_FIELD(arg0, u16 *, 0);
            M2C_FIELD(arg1, u16 *, 4) = (u16) M2C_FIELD(arg0, u16 *, 4);
        } else {
            M2C_FIELD(arg1, u16 *, 2) = (u16) M2C_FIELD(arg0, u16 *, 2);
            M2C_FIELD(arg1, u16 *, 6) = (u16) M2C_FIELD(arg0, u16 *, 6);
        }
        if (*(u8 *)((((arg2 + 1) & 3) * 0x18) + temp_t0) == 0) {
            func_80049F40(arg0, arg1, (arg2 + 1) & 3);
        }
    } else {
        if (arg2 != 1) {
            if (arg2 >= 2) {
                if (arg2 != 2) {
                    if (arg2 != 3) {
                        return;
                    }
                    M2C_FIELD(arg1, u16 *, 0) = (u16) M2C_FIELD(arg0, u16 *, 0);
                    M2C_FIELD(arg1, u16 *, 6) = (u16) M2C_FIELD(arg0, u16 *, 6);
                    temp_v0_2 = func_80049E98(((arg2 * 0x18) + temp_t0));
                    if (temp_v0_2 < (s16) M2C_FIELD(arg1, u16 *, 2)) {
                        M2C_FIELD(arg1, u16 *, 2) = (u16) temp_v0_2;
                    }
                    return;
                }
                M2C_FIELD(arg1, u16 *, 4) = (u16) M2C_FIELD(arg0, u16 *, 4);
                M2C_FIELD(arg1, u16 *, 6) = (u16) M2C_FIELD(arg0, u16 *, 6);
                temp_v0_3 = func_80049DF0((s16) arg0, arg2);
                if (temp_v0_3 < (s16) M2C_FIELD(arg1, u16 *, 0)) {
                    M2C_FIELD(arg1, u16 *, 0) = (u16) temp_v0_3;
                    return;
                }
                return;
            }
            if (arg2 != 0) {
                return;
            }
            M2C_FIELD(arg1, u16 *, 0) = (u16) M2C_FIELD(arg0, u16 *, 0);
            do { do { M2C_FIELD(arg1, u16 *, 2) = (u16) M2C_FIELD(arg0, u16 *, 2); } while (0); } while (0);
            do
            {
              temp_v0_4 = func_80049CA0((s16) arg0, arg2);
            }
            while (0);
            if ((s16) M2C_FIELD(arg1, u16 *, 4) < temp_v0_4) {
                M2C_FIELD(arg1, u16 *, 4) = (u16) temp_v0_4;
                return;
            }
            return;
        }
        do { do { M2C_FIELD(arg1, u16 *, 4) = (u16) M2C_FIELD(arg0, u16 *, 4); } while (0); } while (0);
        do { do { M2C_FIELD(arg1, u16 *, 2) = (u16) M2C_FIELD(arg0, u16 *, 2); } while (0); } while (0);
        do
        {
          temp_v0_5 = func_80049D48((s16) arg0, arg2);
        }
        while (0);
        if ((s16) M2C_FIELD(arg1, u16 *, 6) < temp_v0_5) {
            M2C_FIELD(arg1, u16 *, 6) = (u16) temp_v0_5;
        }
    }
}
