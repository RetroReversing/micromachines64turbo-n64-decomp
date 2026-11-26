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

extern int D_800AD200;
s32 func_8002AA1C();
s32 func_80045A18();
s32 func_80046020();
s32 func_800570B8();
s16 func_80057108();
s32 func_800572EC();
s32 func_800579AC();
s32 func_80057B60();
s32 func_800684A0();
s32 func_800EA908();
s32 func_800F54FC_code_800F4F08();
s32 func_800F557C_code_800F4F08();
s32 func_800F63D8_code_800F4F08();
s32 func_800F9044_code_800F784C();
s32 osVirtualToPhysical();
s32 sprintf();
extern char D_800AD1E4[];
extern f64 D_800CE420;
extern f32 D_800CE428;
extern f32 D_800CE42C;
extern f64 D_800CE430;
extern f32 D_800CE438;
extern char D_80108210[];
extern void *D_80108220;
extern f32 D_80125FE4;
extern char D_80202898[];

void func_800F9708_code_800F784C(void) {
    u16 sp30[3];
    s32 sp38[3];
    s16 sp48[3];
    s16 sp50[3];
    f32 temp_fv0;
    f32 temp_fv0_2;
    f32 var_fv1;
    s32 temp_fv1;
    s32 temp_s0;
    s32 temp_s0_2;
    s32 var_condition_bit;
    u8 temp_v1;
    u8 temp_v1_2;
    void *temp_s2;
    void *temp_v0;
    void *temp_v1_10;
    void *temp_v1_11;
    void *temp_v1_12;
    void *temp_v1_3;
    void *temp_v1_4;
    void *temp_v1_5;
    void *temp_v1_6;
    void *temp_v1_7;
    void *temp_v1_8;
    void *temp_v1_9;
    s32 temp;

     temp_v1 = (*(u8 *)((s8 *)D_80108220 + 0x977)); 
    if (temp_v1 != 2) {
        s32 var_condition_bit_arm;
        temp = (s32) temp_v1;
        if (temp < 3) {
            if (temp_v1 != 1) {

            } else if (func_800570B8((*(u8 *)((s8 *)D_80108220 + 0x97A))) & 0xFF) {
                (*(s32 *)((s8 *)D_80108220 + 0x950)) = (s32) func_80057108((*(u8 *)((s8 *)D_80108220 + 0x97A)));
            } else {
                func_800F63D8_code_800F4F08();
                func_800572EC(D_80108220 + 0x97B, 0, 0xF, 0, 0x190, 0x1F4, 1);
                (*(u8 *)((s8 *)D_80108220 + 0x977)) = 2U;
            }
        } else if (temp_v1 != 3) {
            if (temp_v1 != 4) {

            } else {
                if ((func_800570B8((*(u8 *)((s8 *)D_80108220 + 0x97A))) & 0xFF) || (func_800570B8((*(u8 *)((s8 *)D_80108220 + 0x97B))) & 0xFF)) {
                    (*(s32 *)((s8 *)D_80108220 + 0xCC)) = (s32) func_80057108((*(u8 *)((s8 *)D_80108220 + 0x97B)));
                    (*(s32 *)((s8 *)D_80108220 + 0x950)) = (s32) func_80057108((*(u8 *)((s8 *)D_80108220 + 0x97A)));
                    temp_fv0 = (f32) ((f64) D_80125FE4 - D_800CE430);
                    var_fv1 = 0.0f;
                    var_condition_bit_arm = temp_fv0 < 0.0f;
                    D_80125FE4 = temp_fv0;
                    goto block_20;
                }
                D_80125FE4 = 0.0f;
                (*(u8 *)((s8 *)D_80108220 + 0x977)) = 5U;
            }
        } else {
            if (func_800684A0() & 0x9000) {
                (*(u8 *)((s8 *)D_80108220 + 0x977)) = 4U;
                func_800572EC(D_80108220 + 0x97A, 0, 0xF, 0, 0x3E8, 0x4E20, 1);
                func_800572EC(D_80108220 + 0x97B, 0, 0xF, 0, 0x1F4, 0x190, 1);
            }
            sprintf(D_80108220 + 6, func_800EA908(0x36), (*(u8 *)((s8 *)D_80108220 + 0x975)));
            func_80057B60(D_80108220 + 6, D_80108220 + 0x954, 0);
            goto block_16;
        }
    } else if (func_800570B8((*(u8 *)((s8 *)D_80108220 + 0x97B))) & 0xFF) {
        (*(s32 *)((s8 *)D_80108220 + 0xCC)) = (s32) func_80057108((*(u8 *)((s8 *)D_80108220 + 0x97B)));
        temp_fv0_2 = (f32) ((f64) D_80125FE4 + D_800CE420);
        D_80125FE4 = temp_fv0_2;
        var_fv1 = D_800CE428;
        var_condition_bit = var_fv1 < temp_fv0_2;
block_20:
        if (var_condition_bit) {
            D_80125FE4 = var_fv1;
        }
    } else {
        func_800579AC(D_80108220 + 0x954, 1, 1, 1, -0xA0, 0x38, 0x140, 0xC);
        (*(u8 *)((s8 *)D_80108220 + 0x977)) = 3U;
block_16:
        D_80125FE4 = D_800CE42C;
    }
    temp_v1_2 = (*(u8 *)((s8 *)D_80108220 + 0x977));
    if (((u32) (temp_v1_2 - 1) < 2U) || ((u32) (temp_v1_2 - 3) < 2U)) {
        func_800F9044_code_800F784C((*(s16 *)((s8 *)D_80108220 + 0x94C)), (*(s32 *)((s8 *)D_80108220 + 0x950)));
        (*(u16 *)((s8 *)D_80108220 + 0xC0)) += 0x16;
        (*(s16 *)((s8 *)D_80108220 + 0x94C)) = (s16) ((u16) (*(s16 *)((s8 *)D_80108220 + 0x94C)) - 1);
    }
    if (((u32) ((*(u8 *)((s8 *)D_80108220 + 0x977)) - 2) < 2U) || ((*(u8 *)((s8 *)D_80108220 + 0x977)) == 4)) {
        temp_s0 = (*(s32 *)((s8 *)D_800AD200 + 0x11308));
        (*(s32 *)((s8 *)D_800AD200 + 0x11308)) = (s32) (temp_s0 + 0x40);
        sp48[0] = 0;
        sp48[1] = 0;
        sp48[2] = 0;
        sp38[0] = 0;
        sp38[1] = 0;
        sp38[2] = 0;
        sp50[0] = (s16) (s32) (D_80125FE4 * D_800CE438);
        temp_fv1 = (s32) (-D_80125FE4 * D_800CE438);
        sp50[1] = (s16) temp_fv1;
        sp50[2] = (s16) temp_fv1;
        func_8002AA1C(sp38, sp48, sp50, temp_s0);
        temp_s2 = (*(s32 **)((s8 *)D_800AD1E4 + 0));
        (*(s32 **)((s8 *)D_800AD1E4 + 0)) = (void *) (temp_s2 + 8);
        (*(s32 *)((s8 *)temp_s2 + 0)) = 0x01040040;
        temp_s0_2 = osVirtualToPhysical(temp_s0);
        (*(s32 *)((s8 *)temp_s2 + 4)) = (s32) ((temp_s0_2 - osVirtualToPhysical(D_800AD200)) + 0x01000000);
        sp30[0] = (*(u16 *)((s8 *)D_80108220 + 0xC6));
        sp30[1] = (*(u16 *)((s8 *)D_80108220 + 0xCA));
        sp30[2] = -0x1F4;
        temp_v1_3 = (*(s32 **)((s8 *)D_800AD1E4 + 0));
        (*(s32 **)((s8 *)D_800AD1E4 + 0)) = (void *) (temp_v1_3 + 8);
        (*(s32 *)((s8 *)temp_v1_3 + 0)) = 0xE7000000;
        (*(s32 *)((s8 *)temp_v1_3 + 4)) = 0;
        temp_v1_4 = (*(s32 **)((s8 *)D_800AD1E4 + 0));
        (*(s32 **)((s8 *)D_800AD1E4 + 0)) = (void *) (temp_v1_4 + 8);
        (*(s32 *)((s8 *)temp_v1_4 + 0)) = 0xB6000000;
        (*(s32 *)((s8 *)temp_v1_4 + 4)) = -1;
        temp_v1_5 = (*(s32 **)((s8 *)D_800AD1E4 + 0));
        (*(s32 **)((s8 *)D_800AD1E4 + 0)) = (void *) (temp_v1_5 + 8);
        (*(s32 *)((s8 *)temp_v1_5 + 0)) = 0xBA001301;
        (*(s32 *)((s8 *)temp_v1_5 + 4)) = 0x80000;
        temp_v1_6 = (*(s32 **)((s8 *)D_800AD1E4 + 0));
        (*(s32 **)((s8 *)D_800AD1E4 + 0)) = (void *) (temp_v1_6 + 8);
        (*(s32 *)((s8 *)temp_v1_6 + 0)) = 0xB7000000;
        (*(s32 *)((s8 *)temp_v1_6 + 4)) = 0x20205;
        temp_v1_7 = (*(s32 **)((s8 *)D_800AD1E4 + 0));
        (*(s32 **)((s8 *)D_800AD1E4 + 0)) = (void *) (temp_v1_7 + 8);
        (*(s32 *)((s8 *)temp_v1_7 + 0)) = 0xB900031D;
        (*(s32 *)((s8 *)temp_v1_7 + 4)) = 0x552078;
        temp_v1_8 = (*(s32 **)((s8 *)D_800AD1E4 + 0));
        (*(s32 **)((s8 *)D_800AD1E4 + 0)) = (void *) (temp_v1_8 + 8);
        (*(s32 *)((s8 *)temp_v1_8 + 0)) = 0xBC000002;
        (*(s32 *)((s8 *)temp_v1_8 + 4)) = 0x80000040;
        temp_v1_9 = (*(s32 **)((s8 *)D_800AD1E4 + 0));
        (*(s32 **)((s8 *)D_800AD1E4 + 0)) = (void *) (temp_v1_9 + 8);
        (*(s32 *)((s8 *)temp_v1_9 + 0)) = 0x03860010;
        (*(s32 **)((s8 *)temp_v1_9 + 4)) = D_80108210;
        temp_v1_10 = (*(s32 **)((s8 *)D_800AD1E4 + 0));
        (*(s32 **)((s8 *)D_800AD1E4 + 0)) = (void *) (temp_v1_10 + 8);
        (*(s32 *)((s8 *)temp_v1_10 + 0)) = 0x03880010;
        (*(s32 **)((s8 *)temp_v1_10 + 4)) = (void *) (D_80108210 - 8);
        func_80046020((*(s32 *)((s8 *)D_80108220 + 0xD4)), sp30, D_80108220 + 0xBC, (s32) (*(s16 *)((s8 *)D_80108220 + 0xBC)), (s32) (*(s16 *)((s8 *)D_80108220 + 0xBE)), (s32) (s16) (*(u16 *)((s8 *)D_80108220 + 0xC0)));
        func_80045A18(((*(s32 *)((s8 *)D_80108220 + 0xD4)) * 0x54) + D_80202898);
        temp_v0 = (*(s32 **)((s8 *)D_800AD1E4 + 0));
        (*(s32 **)((s8 *)D_800AD1E4 + 0)) = (void *) (temp_v0 + 8);
        (*(s32 *)((s8 *)temp_v0 + 0)) = 0xE7000000;
        (*(s32 *)((s8 *)temp_v0 + 4)) = 0;
        temp_v1_11 = (*(s32 **)((s8 *)D_800AD1E4 + 0));
        (*(s32 **)((s8 *)D_800AD1E4 + 0)) = (void *) (temp_v1_11 + 8);
        (*(s32 *)((s8 *)temp_v1_11 + 0)) = 0xB6000000;
        (*(s32 *)((s8 *)temp_v1_11 + 4)) = 0x20000;
        temp_v1_12 = (*(s32 **)((s8 *)D_800AD1E4 + 0));
        (*(s32 **)((s8 *)D_800AD1E4 + 0)) = (void *) (temp_v1_12 + 8);
        (*(s32 *)((s8 *)temp_v1_12 + 0)) = 0xBD000000;
        (*(s32 *)((s8 *)temp_v1_12 + 4)) = 0;
    }
    if ((func_800F557C_code_800F4F08() != 0) && ((*(u8 *)((s8 *)D_80108220 + 0x977)) == 3)) {
        func_800F54FC_code_800F4F08(0xF, 0x41, 0x2D);
    }
}
