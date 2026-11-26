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

s32 func_80053EE0();
s32 func_80055CB4();
extern u8 D_80093268;
extern char D_80095ED0[];
extern char D_800964E8[];
extern s32 D_800B8570;
extern char D_800B8580[];
extern char D_800B8584[];
extern char D_800B8586[];
extern char D_800B8588[];
extern char D_800B858A[];
extern char D_800B858C[];
extern char D_800B8594[];
extern char D_802081A8[];

void func_80053A48(s16 arg0, u16 arg1) {
    u8 *__base_D_800B8594;
    s32 __index_D_800B8594;
    s32 sp1C;
    s32 sp20;
    u16 sp10;
    u16 sp12;
    u16 sp14;
    s32 sp18;
    s16 sp2E;
    u16 sp36;
    s32 sp3C;
    s16 *temp_s1;
    s16 temp_a0;
    s16 temp_v0;
    s16 temp_v1;
    s16 var_s4;
    s32 temp_s5;
    s32 temp_v1_2;
    s32 temp_v1_3;
    s32 var_s2;
    s32 var_s4_2;
    s32 var_v0;
    s32 var_v0_2;
    void *temp_s0;
    void *temp_s0_2;
    void *temp_s0_3;
    int temp;
    int temp2;

    __base_D_800B8594 = 0;

    sp2E = arg0;
    sp36 = arg1;
    var_s2 = 0;
    do { do { var_s4 = *(s16 *)(D_800964E8 + ((s32) (arg1 << 0x10) >> 0xF)); } while (0); } while (0);
    temp2 = var_s4 * 4;
    sp3C = arg0 * 0x270;
    
    
    var_v0 = temp2;
    do {  temp_s5 = arg0 * 0x18;
        temp_s1 = ((var_v0 + var_s4) * 2) + D_80095ED0;
        temp_v1 = M2C_FIELD(temp_s1, s16 *, 0);
        var_s4 += 1;
        switch (temp_v1) {
        case 2:
            temp_s0 = sp3C + D_802081A8;
            M2C_FIELD(temp_s0, s32 *, 0) = (s32) (M2C_FIELD(temp_s1, s16 *, 2) << 8);
            M2C_FIELD(temp_s0, s32 *, 4) = (s32) (M2C_FIELD(temp_s1, s16 *, 4) << 8);
            M2C_FIELD(temp_s0, s32 *, 8) = (s32) (M2C_FIELD(temp_s1, s16 *, 6) << 8);
            M2C_FIELD(temp_s0, s32 *, 0xC) = (s32) M2C_FIELD(temp_s0, s32 *, 0);
            M2C_FIELD(temp_s0, s32 *, 0x10) = (s32) M2C_FIELD(temp_s0, s32 *, 4);
            M2C_FIELD(temp_s0, s32 *, 0x14) = (s32) M2C_FIELD(temp_s0, s32 *, 8);
            M2C_FIELD(temp_s0, s32 *, 0xD4) = (s32) ((s32) M2C_FIELD(temp_s0, s32 *, 0) >> 8);
            M2C_FIELD(temp_s0, s32 *, 0xD8) = (s32) ((s32) M2C_FIELD(temp_s0, s32 *, 4) >> 8);
            M2C_FIELD(temp_s0, s32 *, 0xDC) = (s32) ((s32) M2C_FIELD(temp_s0, s32 *, 8) >> 8);
            M2C_FIELD(temp_s0, u16 *, 0xCE) = (u16) M2C_FIELD(temp_s1, u16 *, 8);
            break;
        case 3:
            __index_D_800B8594 = arg0 * 0x18;
            *(s16 *)(D_800B8588 + __index_D_800B8594) = (u16) M2C_FIELD(temp_s1, s16 *, 2);
            *(s16 *)(D_800B858A + __index_D_800B8594) = (u16) M2C_FIELD(temp_s1, s16 *, 4);
            *(s16 *)(D_800B858C + __index_D_800B8594) = (u16) M2C_FIELD(temp_s1, s16 *, 6);
            break;
        case 5:
            temp_s0_2 = (arg0 * 0x270) + D_802081A8;
            sp10 = (u16) M2C_FIELD(temp_s1, s16 *, 2);
            sp12 = (u16) M2C_FIELD(temp_s1, s16 *, 4);
            sp14 = (u16) M2C_FIELD(temp_s1, s16 *, 6);
            __index_D_800B8594 = arg0 * 0x18;
            __base_D_800B8594 = D_800B8594;
            func_80055CB4(temp_s0_2, *(__base_D_800B8594 + __index_D_800B8594), &sp10, &sp18);
            M2C_FIELD(temp_s0_2, s32 *, 0) = (s32) (sp18 << 8);
            M2C_FIELD(temp_s0_2, s32 *, 4) = (s32) (sp1C << 8);
            M2C_FIELD(temp_s0_2, s32 *, 8) = (s32) (sp20 << 8);
            M2C_FIELD(temp_s0_2, s32 *, 0xC) = (s32) M2C_FIELD(temp_s0_2, s32 *, 0);
            M2C_FIELD(temp_s0_2, s32 *, 0x10) = (s32) M2C_FIELD(temp_s0_2, s32 *, 4);
            M2C_FIELD(temp_s0_2, s32 *, 0x14) = (s32) M2C_FIELD(temp_s0_2, s32 *, 8);
            M2C_FIELD(temp_s0_2, s32 *, 0xD4) = (s32) ((s32) M2C_FIELD(temp_s0_2, s32 *, 0) >> 8);
            M2C_FIELD(temp_s0_2, s32 *, 0xD8) = (s32) ((s32) M2C_FIELD(temp_s0_2, s32 *, 4) >> 8);
            M2C_FIELD(temp_s0_2, s32 *, 0xDC) = (s32) ((s32) M2C_FIELD(temp_s0_2, s32 *, 8) >> 8);
            M2C_FIELD(temp_s0_2, s16 *, 0xCE) = 0xC00;
        case 0:
            var_s2 += (s16) M2C_FIELD(temp_s1, u16 *, 8);
            break;
        case 1:
            var_s2 += (s16) M2C_FIELD(temp_s1, u16 *, 8);
            break;
        case 4:
            var_s2 += (s16) M2C_FIELD(temp_s1, u16 *, 8);
            break;
        case 7:
            var_s2 += (s16) M2C_FIELD(temp_s1, u16 *, 8);
            break;
        case 6:
            temp_s0_3 = (arg0 * 0x270) + D_802081A8;
            *(s16 *)(D_800B8588 + temp_s5) = (s16) ((s32) ((M2C_FIELD(temp_s1, s16 *, 2) - M2C_FIELD(temp_s0_3, s32 *, 0xD4)) << 8) / (s16) M2C_FIELD(temp_s1, u16 *, 8));
            *(s16 *)(D_800B858A + temp_s5) = (s16) ((s32) ((M2C_FIELD(temp_s1, s16 *, 4) - M2C_FIELD(temp_s0_3, s32 *, 0xD8)) << 8) / (s16) M2C_FIELD(temp_s1, u16 *, 8));
            temp_a0 = (s16) M2C_FIELD(temp_s1, u16 *, 8);
            *(s16 *)(D_800B858C + temp_s5) = ((s32) ((M2C_FIELD(temp_s1, s16 *, 6) - M2C_FIELD(temp_s0_3, s32 *, 0xDC)) << 8) / temp_a0) - (temp_a0 * 0x64);
            break;
        }
        temp_v0 = M2C_FIELD(temp_s1, s16 *, 0);
        var_v0 = var_s4 * 4;
    } while ((temp_v0 != 3) & (temp_v0 != 6));
    var_s4_2 = 0;
    var_v0_2 = 0 * 2;
    do {
        temp_v1_2 = (var_v0_2 + var_s4_2) * 8;
        if ((*(D_800B8584 + temp_v1_2) != 0) && (*(s16 *)(D_800B8586 + temp_v1_2) == (s16) sp36)) {
            temp_v1_3 = *(s32 *)(D_800B8580 + temp_v1_2);
            if ((var_s2 - D_800B8570) < temp_v1_3) {
                var_s2 = temp_v1_3 + D_800B8570;
            }
        }
        var_s4_2 += 1;
        var_v0_2 = var_s4_2 * 2;
    } while (var_s4_2 < 8);
    *(s32 *)(D_800B8580 + ((s16) (u16) sp2E * 0x18)) = var_s2;
    if ((((u32) ((sp36 - 0xB) & 0xFFFF) < 2U) & ((s16) (u16) sp2E == 0)) && (D_80093268 == 0)) {
        func_80053EE0((s16) sp36);
    }
}
