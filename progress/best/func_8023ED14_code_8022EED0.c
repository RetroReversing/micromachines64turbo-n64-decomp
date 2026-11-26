/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O1, tried by autopilot */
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

M2C_UNK func_80058338(void *, u8 *, void *, void *); /* extern */
M2C_UNK func_8022489C_code_80222D60(void *, M2C_UNK, M2C_UNK, void *); /* extern */
s32 func_802252A8_code_80222D60(u8);                /* extern */
M2C_UNK func_8023E1F8_code_8022EED0();              /* extern */
M2C_UNK func_8023E448_code_8022EED0();              /* extern */
extern void *D_80096A0C;
extern M2C_UNK D_800BC1D8;
typedef struct { u16 f0; u8 pad[54]; } Slot_800BC218;
extern Slot_800BC218 D_800BC218[];
extern u8 D_800BCFAB;
extern s8 D_800BD09E;
extern u16 D_80247DC8;

void func_8023ED14_code_8022EED0(void *arg2, void *arg3) {
    s32 temp_s0;
    s32 temp_s1;
    s32 var_s1;
    s8 temp_v0;
    s8 temp_v0_2;
    s8 var_s2;
    s8 var_s2_2;
    s8 var_v0;
    s8 var_v0_2;
    u8 temp_v1_2;
    void *temp_a0;
    void *temp_a0_2;
    void *temp_v1;
    void *var_a2;
    void *var_a3;

    var_a2 = arg2;
    var_a3 = arg3;
    temp_v0 = D_800BCFAB + 1;
    var_s2 = temp_v0;
    if (temp_v0 < (s32) M2C_FIELD(D_80096A0C, u8 *, 0x84)) {
        var_s1 = var_s2 << 0x18;
        do {
            temp_s1 = var_s1 >> 0x18;
            temp_s0 = temp_s1 * 0x38;
            func_8022489C_code_80222D60(temp_s0 + &D_800BC1D8, 0, 0, var_a3);
            D_800BC218[temp_s1 - 1].f0 = D_800BC218[temp_s1].f0;
            temp_v1 = D_80096A0C + (temp_s1 * 0x510);
            var_a3 = temp_v1 - 0x468;
            var_a2 = temp_v1 + 0xA8;
loop_3:
            M2C_FIELD(var_a3, s32 *, 0) = (s32) M2C_FIELD(var_a2, s32 *, 0);
            M2C_FIELD(var_a3, s32 *, 4) = (s32) M2C_FIELD(var_a2, s32 *, 4);
            M2C_FIELD(var_a3, s32 *, 8) = (s32) M2C_FIELD(var_a2, s32 *, 8);
            M2C_FIELD(var_a3, s32 *, 0xC) = (s32) M2C_FIELD(var_a2, s32 *, 0xC);
            var_a2 += 0x10;
            var_a3 += 0x10;
            if (var_a2 != (temp_v1 + 0x5B8)) {
                goto loop_3;
            }
            temp_a0 = D_80096A0C + (var_s2 * 5);
            M2C_FIELD(temp_a0, M2C_UNK *, 0x2923) = M2C_UNALIGNED32(M2C_FIELD(temp_a0, M2C_UNK *, 0x2928));
            M2C_FIELD(temp_a0, s8 *, 0x2927) = (s8) M2C_FIELD(temp_a0, s8 *, 0x292C);
            temp_v0_2 = var_s2 + 1;
            var_s2 = temp_v0_2;
            var_s1 = var_s2 << 0x18;
        } while (temp_v0_2 < (s32) M2C_FIELD(D_80096A0C, u8 *, 0x84));
    }
    var_s2_2 = 0;
    do {
        temp_a0_2 = D_80096A0C + ((s32) (var_s2_2 << 0x18) >> 0x14);
        var_v0 = var_s2_2 + 1;
        if ((u8) D_800BCFAB < (u8) M2C_FIELD(temp_a0_2, u8 *, 0x298A)) {
            M2C_FIELD(temp_a0_2, u8 *, 0x298A) = (u8) (M2C_FIELD(temp_a0_2, u8 *, 0x298A) - 1);
            var_v0 = var_s2_2 + 1;
        }
        var_s2_2 = var_v0;
    } while (var_v0 < 8);
    M2C_FIELD(D_80096A0C, u8 *, 0x84) = (u8) (M2C_FIELD(D_80096A0C, u8 *, 0x84) - 1);
    func_80058338((M2C_FIELD(D_80096A0C, u8 *, 0x84) * 0x510) + 0xA8 + D_80096A0C, &D_800BCFAB, var_a2, var_a3);
    temp_v1_2 = M2C_FIELD(D_80096A0C, u8 *, 0x84);
    var_v0_2 = 0xD;
    if ((temp_v1_2 != 0) && (var_v0_2 = 0xD, (D_800BCFAB != temp_v1_2)) && (var_v0_2 = 0xA, ((func_802252A8_code_80222D60(D_800BCFAB) & 0xFF) != 0))) {
        func_8023E448_code_8022EED0();
    } else {
        D_800BD09E = var_v0_2;
    }
    D_80247DC8 -= 1;
    func_8023E1F8_code_8022EED0();
}
