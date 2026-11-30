typedef s32 M2C_UNK;
typedef struct { u8 raw[8]; } Blk8;
typedef union { Blk8 blk; s16 h[4]; } Pair8;

s32 func_800570B8();
s32 func_80057108();
M2C_UNK func_800572EC(void *, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32, s32);
M2C_UNK func_800578C4(void *, M2C_UNK, s16);
M2C_UNK func_80057B60(M2C_UNK *, void *, M2C_UNK);
M2C_UNK func_80059360(void *, M2C_UNK *);
s32 func_800684A0();
M2C_UNK func_800E6C9C(M2C_UNK, M2C_UNK);
s32 func_800E8B6C(s32);
M2C_UNK *func_800EA908(M2C_UNK);
M2C_UNK func_800EFB58(s32 *, M2C_UNK, M2C_UNK);
s32 func_800F557C_code_800F4F08();
M2C_UNK func_800F62B0_code_800F4F08();
M2C_UNK func_800F784C_code_800F784C(M2C_UNK, M2C_UNK, M2C_UNK);
M2C_UNK func_800F87FC_code_800F784C(s32, s32);
M2C_UNK sprintf();
extern void *D_80096A0C;
extern Blk8 D_800CE270;
extern M2C_UNK D_800CE454;
extern f64 D_800CE460;
extern M2C_UNK D_801081EC;
extern s32 D_80108204;
extern void *D_80108220;

void func_800FA2B4_code_800F784C(s32 arg0, s32 arg1, f32 unused_parameter, s32 arg2) {
int __repair_literal;

    Pair8 p;
    s32 sp28[10];
    Blk8 sp3C;
    M2C_UNK *temp_s0_2;
    M2C_UNK var_a0_2;
    s16 temp_v0;
    s32 temp_s0;
    s32 var_v0;
    u8 temp_v1;
    s8 temp_v1_2;
    s32 var_a0;

    p.blk = D_800CE270;
    func_80057108(*(u8 *)(D_80108220 + 0xFCC), &D_800CE270);
    if (*(u8 *)(D_80108220 + 0xFF3) != 0) {
        *(s16 *)(D_80108220 + 0xBE) = (s16) (s32) ((f64) *(s16 *)(D_80108220 + 0xBE) + D_800CE460);
        p.h[0] = 0x3C;
        temp_v0 = func_80057108(*(u8 *)(D_80108220 + 0x97B)) - 0x11;
        p.h[1] = temp_v0;
        p.h[2] = 0;
        sp28[7] = (s32) p.h[0];
        sp28[8] = (s32) temp_v0;
        sp28[9] = 0;
        sp3C = *(Blk8 *)(D_80108220 + 0xBC);
        var_v0 = 0x1333;
        if (D_80108204 == 2) {
            var_v0 = 0xC00;
        }
        sp28[1] = var_v0;
        sp28[2] = var_v0;
        sp28[3] = var_v0;
        sp28[0] = *((M2C_UNK *)((s8 *)&D_801081EC + D_80108204));
        func_800EFB58(sp28, 0, 0);
    } else {
        if (!(func_800570B8(*(u8 *)(D_80108220 + 0xFCD)) & 0xFF)) {
            if (!(func_800570B8(*(u8 *)(D_80108220 + 0xFCE)) & 0xFF)) {
                func_800F62B0_code_800F4F08();
                func_800572EC(D_80108220 + 0xFCC, 2, 0xF, 0x5A, 0x140, 0, 1);
            }
        }
    }
    func_800F87FC_code_800F784C(arg0, (s16) arg1);
    func_800578C4(D_80108220 + 0x54C, 0, (s16) (arg1 + 0x1E));
    func_800578C4(D_80108220 + 0x56C, 0, (s16) (arg2 - 0xA));
    temp_v1 = *(u8 *)(D_80096A0C + 0x70);
    switch (temp_v1) {
    case 4:
    case 6:
        if (*(u8 *)(D_80096A0C + 0x71) == 2) {
            var_a0 = *(u8 *)(D_80096A0C + 0x2950);
        } else {
            var_a0 = *(u8 *)(D_80096A0C + 0x2950);
        }
        temp_s0 = func_800E8B6C(var_a0);
        sprintf(D_80108220 + 6, &D_800CE454, temp_s0, func_800EA908(0x3F));
        break;
    case 0:
    case 1:
    case 2:
        temp_s0_2 = func_800EA908(0x45);
        sprintf(D_80108220 + 6, temp_s0_2, func_800E8B6C(*(u8 *)(D_80096A0C + 0x2950)));
        break;
    case 8:
        func_80059360(D_80108220 + 6, func_800EA908(0x44));
        break;
    case 3:
    case 5:
    case 7:
        break;
    }
    func_80057B60(D_80108220 + 6, D_80108220 + 0x54C, 0);
    if (func_800F557C_code_800F4F08() != 0) {
        func_80057B60(func_800EA908(0x69), D_80108220 + 0x56C, 0);
    }
    if ((*(u8 *)(D_80108220 + 0xFF5) == 9) && (func_800684A0() & 0x9000) && !(func_800570B8(*(u8 *)(D_80108220 + 0xFCC)) & 0xFF)) {
        temp_v1_2 = *(s8 *)(D_80096A0C + 0x70);
__repair_literal = 0;

        if (((s32) temp_v1_2 < 3) && ((s32) temp_v1_2 >= __repair_literal)) {
            if (*(u8 *)(D_80096A0C + 0x2950) == 5) {
                var_a0_2 = 0xA;
            } else {
                *(s8 *)(D_80108220 + 0xFC4) = 0;
                func_800E6C9C(5, 3);
                var_a0_2 = 6;
            }
        } else {
            *(s8 *)(D_80108220 + 0xFC4) = 0;
            func_800E6C9C(5, 3);
            var_a0_2 = 0xB;
        }
        func_800F784C_code_800F784C(var_a0_2, 1, 1);
        func_800572EC(D_80108220 + 0x97B, 3, 0xF, 0, 0, 0x3E8, 1);
    }
}
