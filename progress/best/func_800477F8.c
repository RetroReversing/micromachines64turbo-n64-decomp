static __inline__ int __repair_inline(s32 a, s32 b) { return a < b; }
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

s32 func_80047724();
s32 func_800477C8();
extern s32 D_800B3000;
extern s32 D_800B3008;
extern char D_801D59E0[];
extern char D_801DFAE8[];
extern char D_80209D20[];

s32 func_800477F8(s32 arg0, void *arg1) {
    s32 sp14;
    s32 sp1C;
    s32 temp_a0;
    s32 temp_lo;
    s32 temp_s7;
    s32 temp_s2;
    s32 temp_s2_2;
    s32 temp_s4;
    s32 temp_v0;
    void *temp_s0;
    s32 var_s1;
    s32 var_s3;
    s32 var_s5;
    u8 *temp;
    temp_s2_2 = arg0;

    temp_s2 = temp_s2_2 + 1;
    temp_s2_2 = temp_s2 + 1;
    temp_s7 = func_80047724(arg0, 1);
    sp14 = func_80047724(temp_s2, 1);
    M2C_FIELD(arg1, s16 *, 0) = (s16) temp_s7;
    M2C_FIELD(arg1, u16 *, 2) = (u16) sp14;
    M2C_FIELD(arg1, s32 **, 0x14) = (void *) (D_800B3000 + D_801D59E0);
    M2C_FIELD(arg1, s32 **, 8) = (void *) ((D_800B3000 * 4) + D_801DFAE8);
    temp_lo = temp_s7 * sp14;
    D_800B3000 += temp_lo;
    M2C_FIELD(arg1, s16 *, 4) = func_80047724(temp_s2_2, 2);
    M2C_FIELD(arg1, s16 *, 6) = func_80047724(temp_s2_2 + 2, 2);
    M2C_FIELD(arg1, s32 *, 0xC) = (s32) (func_80047724(temp_s2_2 + 4, 2) * 4);
    temp_s2_2 += 6 + temp_lo * 2;
    var_s5 = 0;
    if (__repair_inline(0, sp14)) {
        do {
            var_s3 = 0;
            if (__repair_inline(0, temp_s7)) {
                sp1C = temp_s7 * var_s5;
                do {
                    temp_v0 = func_80047724(temp_s2_2, 1);
                    temp = M2C_FIELD(arg1, u8 **, 0x14);
                    temp_s2_2 += 1;
                    temp_a0 = sp1C + var_s3;
                    *(u8 *)(temp + temp_a0) = (u8) temp_v0;
                    temp_s4 = temp_v0 & 0xFF;
                    ((s32 *) M2C_FIELD(arg1, s32 **, 8))[temp_a0] = (s32) ((D_800B3008 * 0xA) + D_80209D20);
                    var_s1 = 0;
                    if (temp_s4 > var_s1) {
                        do {
                            temp_s0 = (void *) ((D_800B3008 * 0xA) + D_80209D20);
                            func_800477C8(temp_s0, temp_s2_2, 5);
                            temp_s2_2 += 5;
                            M2C_FIELD(temp_s0, s16 *, 6) = func_80047724(temp_s2_2, 2);
                            M2C_FIELD(temp_s0, s16 *, 8) = func_80047724(temp_s2_2 + 2, 2);
                            D_800B3008 += 1;
                            var_s1 += 1;
                            temp_s2_2 += 4;
                        } while (var_s1 < temp_s4);
                    }
                    var_s3 += 1;
                } while (var_s3 < temp_s7);
            }
            var_s5 += 1;
        } while (var_s5 < sp14);
    }
    return temp_s2_2;
}
