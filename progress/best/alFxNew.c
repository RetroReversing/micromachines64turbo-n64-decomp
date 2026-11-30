/* Partial candidate from function #863288427008 in project #201; rechecked locally. */
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

M2C_UNK func_8008E590(M2C_UNK, M2C_UNK *, M2C_UNK); /* extern */
void *alHeapDBAlloc(M2C_UNK, M2C_UNK, M2C_UNK, u8, s32); /* extern */
extern M2C_UNK D_8009A710;
extern M2C_UNK D_8009A778;
extern M2C_UNK D_8009A800;
extern M2C_UNK D_8009A828;
extern M2C_UNK D_8009A850;
extern M2C_UNK D_8009A878;
extern f64 D_80027D60;
extern f64 D_80027D68;
extern f64 D_80027D70;
extern M2C_UNK alFxPull;
extern M2C_UNK func_8008ED44;
extern M2C_UNK func_8008ED58;

void alFxNew(void *arg0, void *arg1, M2C_UNK arg2) {
    M2C_UNK *var_s2;
    f64 temp_fs0;
    f64 temp_ft1;
    f64 var_ft0;
    f64 var_ft0_2;
    s32 temp_a0;
    s32 temp_a1;
    s32 temp_s1;
    s32 temp_v1;
    s32 var_a0;
    s32 var_a0_2;
    s32 var_a0_3;
    s32 var_s1;
    s32 var_s1_2;
    s32 var_s4;
    s32 var_v0;
    u8 temp_v0;
    void *temp_a1_2;
    void *temp_s0;
    void *temp_v0_2;
    void *var_a1;
    void *var_a2;

    func_8008E590(0, &func_8008ED44, 5);
    M2C_FIELD(arg0, M2C_UNK **, 4) = &alFxPull;
    M2C_FIELD(arg0, M2C_UNK **, 0x28) = &func_8008ED58;
    temp_v0 = M2C_FIELD(arg1, u8 *, 0x1C);
    switch (temp_v0) {
    case 1:
        var_s2 = &D_8009A710;
        break;
    case 2:
        var_s2 = &D_8009A778;
        break;
    case 5:
        var_s2 = &D_8009A800;
        break;
    case 3:
        var_s2 = &D_8009A828;
        break;
    case 4:
        var_s2 = &D_8009A850;
        break;
    case 6:
        var_s2 = M2C_FIELD(arg1, M2C_UNK **, 0x20);
        break;
    default:
        var_s2 = &D_8009A878;
        break;
    }
    M2C_FIELD(arg0, u8 *, 0x24) = (u8) M2C_FIELD(var_s2, s32 *, 0);
    M2C_FIELD(arg0, u32 *, 0x1C) = (u32) M2C_FIELD(var_s2, u32 *, 4);
    M2C_FIELD(arg0, M2C_UNK **, 0x20) = alHeapDBAlloc(0, 0, arg2, M2C_FIELD(arg0, u8 *, 0x24), 0x28);
    temp_v0_2 = alHeapDBAlloc(0, 0, arg2, (u8) M2C_FIELD(arg0, u32 *, 0x1C), 2);
    var_s1 = 2;
    var_a0 = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0x14) = temp_v0_2;
    M2C_FIELD(arg0, M2C_UNK **, 0x18) = temp_v0_2;
    if (M2C_FIELD(arg0, u32 *, 0x1C) != 0) {
        do {
            *(s32 *)(((var_a0 & 0xFFFF) * 2) + M2C_FIELD(arg0, M2C_UNK **, 0x14)) = 0;
            var_a0 += 1;
        } while ((u32) (var_a0 & 0xFFFF) < (u32) M2C_FIELD(arg0, u32 *, 0x1C));
    }
    var_s4 = 0;
    if (M2C_FIELD(arg0, u8 *, 0x24) != 0) {
        temp_fs0 = D_80027D60;
        var_v0 = 0 & 0xFFFF;
        __repair_rows: {
            temp_s0 = M2C_FIELD(arg0, M2C_UNK **, 0x20) + (var_v0 * 0x28);
            temp_a1 = var_s1 + 1;
            M2C_FIELD(temp_s0, s32 *, 0) = (s32) *(s32 *)(((var_s1 & 0xFFFF) * 4) + var_s2);
            M2C_FIELD(temp_s0, s32 *, 4) = (s32) *(s32 *)(((temp_a1 & 0xFFFF) * 4) + var_s2);
            M2C_FIELD(temp_s0, s16 *, 0xA) = (s16) *(s32 *)((((temp_a1 + 1) & 0xFFFF) * 4) + var_s2);
            M2C_FIELD(temp_s0, s16 *, 8) = (s16) *(s32 *)((((temp_a1 + 2) & 0xFFFF) * 4) + var_s2);
            temp_s1 = temp_a1 + 4;
            M2C_FIELD(temp_s0, s16 *, 0xC) = (s16) *(s32 *)((((temp_a1 + 3) & 0xFFFF) * 4) + var_s2);
            if (*(s32 *)(((temp_s1 & 0xFFFF) * 4) + var_s2) != 0) {
                var_s1_2 = temp_a1 + 6;
                temp_a0 = M2C_FIELD(temp_s0, s32 *, 4) - M2C_FIELD(temp_s0, s32 *, 0);
                var_ft0 = (f64) temp_a0;
                M2C_FIELD(temp_s0, f32 *, 0x10) = (f32) ((2.0 * (f64) (*(f32 *)(s32 *)(((temp_s1 & 0xFFFF) * 4) + var_s2) / 1000.0f)) / (f64) M2C_FIELD(arg1, s32 *, 0x18));
                if (temp_a0 < 0) {
                    var_ft0 += D_80027D70;
                }
                M2C_FIELD(temp_s0, s32 *, 0x18) = 0;
                M2C_FIELD(temp_s0, f32 *, 0x14) = 1.0f;
                M2C_FIELD(temp_s0, f32 *, 0x1C) = (f32) (((f64) *(f32 *)(s32 *)((((temp_a1 + 5) & 0xFFFF) * 4) + var_s2) / D_80027D68) * var_ft0);
                M2C_FIELD(temp_s0, M2C_UNK **, 0x24) = alHeapDBAlloc(0, 0, arg2, 1U, 0x34);
                M2C_FIELD(M2C_FIELD(temp_s0, M2C_UNK **, 0x24), M2C_UNK **, 0x14) = alHeapDBAlloc(0, 0, arg2, 1U, 0x20);
                M2C_FIELD(M2C_FIELD(temp_s0, M2C_UNK **, 0x24), s32 *, 0x20) = 0;
                M2C_FIELD(M2C_FIELD(temp_s0, M2C_UNK **, 0x24), s32 *, 0x24) = 1;
            } else {
                M2C_FIELD(temp_s0, M2C_UNK **, 0x24) = NULL;
                var_s1_2 = temp_a1 + 6;
            }
            if (*(s32 *)(((var_s1_2 & 0xFFFF) * 4) + var_s2) != 0) {
                M2C_FIELD(temp_s0, M2C_UNK **, 0x20) = alHeapDBAlloc(0, 0, arg2, 1U, 0x30);
                M2C_FIELD(M2C_FIELD(temp_s0, M2C_UNK **, 0x20), M2C_UNK **, 0x28) = alHeapDBAlloc(0, 0, arg2, 1U, 8);
                M2C_FIELD(M2C_FIELD(temp_s0, M2C_UNK **, 0x20), s16 *, 0) = (s16) *(s32 *)(((var_s1_2 & 0xFFFF) * 4) + var_s2);
                temp_a1_2 = M2C_FIELD(temp_s0, M2C_UNK **, 0x20);
                var_a0_2 = 7;
                var_s1 = var_s1_2 + 1;
                var_a2 = temp_a1_2 + 0xE;
                M2C_FIELD(temp_a1_2, s32 *, 0x2C) = 1;
                temp_v1 = (s16) M2C_FIELD(temp_a1_2, s16 *, 0) >> 1;
                M2C_FIELD(temp_a1_2, s16 *, 2) = (s16) (0x4000 - temp_v1);
                do {
                    M2C_FIELD(var_a2, s16 *, 8) = 0;
                    var_a0_2 -= 1;
                    var_a2 -= 2;
                } while (var_a0_2 >= 0);
                var_ft0_2 = (f64) (s16) temp_v1 / temp_fs0;
                M2C_FIELD(temp_a1_2, s16 *, 0x18) = (s16) temp_v1;
                var_a0_3 = 9;
                var_a1 = temp_a1_2 + 0x12;
                temp_ft1 = var_ft0_2;
                do {
                    var_ft0_2 *= temp_ft1;
                    var_a0_3 += 1;
                    M2C_FIELD(var_a1, s16 *, 8) = (s16) (s32) (var_ft0_2 * temp_fs0);
                    var_a1 += 2;
                } while (var_a0_3 < 0x10);
            } else {
                M2C_FIELD(temp_s0, M2C_UNK **, 0x20) = NULL;
                var_s1 = var_s1_2 + 1;
            }
            var_s4 += 1;
            var_v0 = var_s4 & 0xFFFF;
        }
if ((u32) (var_s4 & 0xFFFF) < (u8) M2C_FIELD(arg0, u8 *, 0x24)) goto __repair_rows;
    }
}
