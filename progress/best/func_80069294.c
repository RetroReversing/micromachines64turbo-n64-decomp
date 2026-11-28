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
M2C_UNK func_80044B70(s32);                         /* extern */
extern M2C_UNK D_80097460;
extern M2C_UNK D_80097484;
extern void *D_800BE1EC;

void func_80069294(void *arg0) {
    s32 temp_a0;
    s32 temp_v1;
    s32 var_s3;
    void *temp_s0;
    void *var_s1;
    s32 base1;

    var_s3 = 0;
    if (M2C_FIELD(arg0, u8 *, 0x130) == 0) {
        var_s1 = D_800BE1EC;
        if (var_s1 != NULL) {
            base1 = (s32)&D_80097460;
            do {
                if (M2C_FIELD(var_s1, s16 *, 8) == M2C_FIELD(arg0, s16 *, 0x216)) {
                    temp_s0 = M2C_FIELD(var_s1, M2C_UNK **, 4);
                    M2C_FIELD(temp_s0, s16 *, 0x46) = 9;
                    M2C_FIELD(M2C_FIELD(M2C_FIELD(var_s1, M2C_UNK **, 4), M2C_UNK **, 0x58), s8 *, 0x6E) = 1;
                    M2C_FIELD(M2C_FIELD(temp_s0, M2C_UNK **, 0x58), s32 *, 0x68) = (s32) M2C_FIELD(arg0, s32 *, 0x138);
                    temp_a0 = M2C_FIELD(M2C_FIELD(temp_s0, M2C_UNK **, 0x58), s32 *, 0x14);
                    if (temp_a0 >= 0) {
                        func_80044B70(temp_a0);
                        M2C_FIELD(M2C_FIELD(temp_s0, M2C_UNK **, 0x58), s32 *, 0x14) = -1;
                    }
                    M2C_FIELD(var_s1, u16 *, 0xA) = (u16) M2C_FIELD(var_s1, s16 *, 8);
                    M2C_FIELD(var_s1, s16 *, 8) = -1;
                    M2C_FIELD(temp_s0, s32 *, 0) = (s32) (M2C_FIELD(arg0, s32 *, 0xD4) << 8);
                    M2C_FIELD(temp_s0, s32 *, 4) = (s32) (M2C_FIELD(arg0, s32 *, 0xD8) << 8);
                    M2C_FIELD(temp_s0, s32 *, 8) = (s32) ((M2C_FIELD(arg0, s32 *, 0xDC) - 0xA) << 8);
                    M2C_FIELD(temp_s0, s32 *, 0x10) = (s32) ((s32) M2C_FIELD(temp_s0, s32 *, 0) / 256);
                    M2C_FIELD(temp_s0, s32 *, 0x14) = (s32) ((s32) M2C_FIELD(temp_s0, s32 *, 4) / 256);
                    M2C_FIELD(temp_s0, s32 *, 0x18) = (s32) ((s32) M2C_FIELD(temp_s0, s32 *, 8) / 256);
                    temp_v1 = var_s3 * 4;
                    M2C_FIELD(temp_s0, s16 *, 0x30) = (s16) (*(s32 *)(temp_v1 + base1) * 2);
                    M2C_FIELD(temp_s0, s16 *, 0x32) = (s16) (((s32 *) &D_80097484)[var_s3] * 2);
                    M2C_FIELD(temp_s0, s16 *, 0x34) = -0xFA0;
                    M2C_FIELD(temp_s0, s8 *, 0x44) = 1;
                    var_s3 += 1;
                    func_8002FCDC(0x1F, 0, 0x80, arg0 + 0xD4);
                }
                var_s1 = M2C_FIELD(var_s1, M2C_UNK **, 0xC);
            } while (var_s1 != NULL);
        }
    }
}
