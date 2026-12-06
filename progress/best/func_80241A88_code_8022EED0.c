void setHudElementPos(void *, s16, s16);
s32 *getHudString(s16);
#define TEXT(id) getHudString(id)
void func_802247E0(char *, int);
void func_8022489C_code_80222D60(void *, s16, s16);
s32 func_802252A8_code_80222D60(s32);
void func_8023E0A0_code_8022EED0(s32, s32);
s32 getHudSlotValue(u8);
s32 drawHudText(s32 *, u8 *, s32);
s32 func_800EABB0(s16, s16, s16, s16);
s32 drawFillRect(s32 *, s32, s16, s16);
s32 func_80224D84_code_80222D60(s32 *, s8 *, s32);
s32 func_80225034_code_80222D60(s8 *, s32, s32);
s32 func_80227A24_code_80222D60(s16, s16, s32, f32, f32, f32, s32, s32);
s32 func_80241164_code_8022EED0(s16);
extern void *gameState;
extern s32 D_800BBE10;
extern u8 D_800BBE30;
extern s32 D_800BBE4F;
extern s32 D_800BC1F0;
typedef struct { u8 pad[0x16]; u16 y; u8 tail[0x20]; } ScoreboardRow;
extern ScoreboardRow D_800BC210[8];
extern struct { u16 y; u8 pad[0x36]; } D_800BC226[8];
extern s32 D_800BC3D0;
extern s32 D_800BC3F0;
extern s8 D_800BC508;
extern s8 D_800BC540;
extern s8 D_800BC578;
extern s8 D_800BC5B0;
extern s8 D_800BC5EC;
extern s8 D_800BC624;
extern s8 D_800BC65C;
extern s8 D_800BC694;
extern s32 D_800BCFAC;
extern u8 D_800BCFB5;
extern s32 D_800BCFB6;
extern u8 menuStates;
extern s32 D_800BD09E;
extern s16 D_80107EA8;
extern s32 D_8022EA20;
extern s32 D_8022EA70;
extern s32 D_8022EA80;
extern s32 D_8022EAA0;
extern s32 D_8022EAB0;
extern s32 D_8022EAC4;
extern s32 D_8022EAD4;
extern s32 D_8022EB38;
extern s32 D_8022EB7C;
extern s32 D_8022EB80;
extern s32 D_8022EB8C;
extern s32 D_8022EC0C;
extern s32 D_8022EC10;
extern s32 D_8022EC14;
extern s32 D_8022EC1C;
extern f32 D_8022ED74;
extern u8 D_80247BC1;
extern s8 D_80247DCA;
extern s32 D_80247E24;
extern s32 D_80247E2C;

void func_80241A88_code_8022EED0(void) {
    s32 unset_v0;
    s32 sp20[38];
    s32 *var_a0_2;
    s32 *var_a0_5;
    f64 temp_f20;
    s16 temp_a3;
    s16 temp_s0;
    s16 temp_s1;
    s16 temp_s3;
    s16 var_a0;
    s16 var_a0_3;
    s32 var_s1;
    s32 var_s2;
    s32 var_s5;
    s32 temp_a2;
    s32 var_a2;
    u8 var_s2_2;
    u8 var_s2_3;
    s32 var_v0;
    s8 *temp_s0_2;
    s8 *var_a0_4;
    s8 *var_a0_6;
    s8 *var_a0_7;
    s8 *var_a1_2;
    s8 temp_v0;
    s8 temp_v0_2;
    s8 var_s3;
    s8 var_s3_2;
    u32 var_v1;
    u8 *var_a1;
    s32 var_s6;
    void *temp_s0_3;

    var_s2 = 0;
    var_s1 = 0;
    var_s6 = *(u8 *)&D_800BD09E;
    D_80247DCA = 0;
    var_s5 = 0;
    if ((u32)(*(u8 *)&D_800BD09E - 3) < 2U) {
        if (*(volatile u8 *)&D_800BD09E == 3) {
            var_s6 = *(u8 *)((s8 *)&D_800BD09E + 1);
            var_v1 = var_s6 - 1;
        } else {
            var_s6 = menuStates;
            var_v1 = var_s6 - 1;
        }
        switch (var_v1) {
        case 1:
            var_s5 = -getHudSlotValue(*(u8 *)&D_800BCFAC);
            var_s2 = var_s5;
            var_s6 = *(u8 *)((s8 *)&D_800BCFAC + 0xF1);
            var_s1 = var_s5;
block_14:
            var_a2 = var_s2 << 0x10;
            break;
        case 0:
            var_s1 = -0xC8;
            var_s5 = -0xC8;
            var_s2 = getHudSlotValue(*(u8 *)&D_800BCFAC);
            goto block_14;
        case 40:
            var_s1 = getHudSlotValue(*(u8 *)&D_800BCFAC);
            if (*(u8 *)((s8 *)&D_800BCFAC + 8) != 0) var_s1 = -var_s1;
            goto block_14;
        case 2: case 4: case 6: case 8: case 10: case 12: case 14: case 16: case 18: case 20:
        case 22: case 24: case 26: case 28: case 30: case 32: case 34: case 36: case 38:
        default:
            var_s5 = getHudSlotValue(*(u8 *)&D_800BCFAC);
            if (*(u8 *)((s8 *)&D_800BCFAC + 8) != 0) {
                var_s5 = -var_s5;
            }
            goto block_14;
        }
        setHudElementPos(&D_800BBE10, 0, var_s2);
        temp_s0 = var_s2 * -1;
        setHudElementPos(&D_800BC3D0, temp_s0, 6);
        setHudElementPos(&D_800BC1F0, temp_s0, 0);
        func_8022489C_code_80222D60(&D_800BC3F0, temp_s0, 0);
        func_8022489C_code_80222D60(&D_800BC508, temp_s0, 0);
        var_s3 = 0;
        do {
            func_8022489C_code_80222D60(var_s3 * 0x38 + (s8 *)&D_800BC210, (s16)-var_s2, 0);
            ++var_s3;
        } while (var_s3 < 8);
        setHudElementPos(&D_800BBE30, var_s1, 0);
        func_8022489C_code_80222D60(&D_800BC540, var_s1, 0);
        func_8022489C_code_80222D60(&D_800BC578, var_s1, 0);
        func_8022489C_code_80222D60(&D_800BC5B0, var_s1, 0);
        func_8022489C_code_80222D60(&D_800BC5EC, var_s1, 0);
        func_8022489C_code_80222D60(&D_800BC624, var_s1, 0);
        func_8022489C_code_80222D60(&D_800BC65C, var_s1, 0);
        func_8022489C_code_80222D60(&D_800BC694, var_s1, 0);
    }
    switch (*(u8 *)&D_800BD09E) {
    case 2:
        goto switch_2_2;
    case 13:
    case 20:
    case 25:
        var_s2_2 = 1;
block_22:
        func_80225034_code_80222D60((s8 *)&D_800BC508, var_s2_2 & 0xFF, 0x1000);
        if (D_800BCFB5 != 0) {
            drawHudText(TEXT(0x8C), (u8 *)&D_800BCFB5 - 0xDC5, 0);
            var_s3_2 = 0;
            do {
                drawFillRect(&D_80247E24, 0xFFFF, (s16)(*(u16 *)&D_800BC1F0 + *(u16 *)((s8 *)&D_800BC1F0 + 0x12) + 0xA0), (s16)(D_800BC210[var_s3_2].y + 0x79));
                if (var_s3_2 < *(u8 *)((s8 *)gameState + 0x84)) {
                    var_s2_3 = 0;
                    if (*(u8 *)((s8 *)&D_800BC1F0 + 0xEAE) == 0xA) {
                        var_s2_3 = var_s3_2 == *(u8 *)((s8 *)&D_800BC1F0 + 0xDBB);
                    }
                    var_v0 = (-((func_802252A8_code_80222D60(var_s3_2) & 0xFF) == 0) & 0xFF) | 0x7F;
                    temp_s0_2 = (var_s3_2 * 0x38) + (s8 *)&D_800BC210;
                    func_802247E0((char *)temp_s0_2, var_v0);
                    func_80225034_code_80222D60(temp_s0_2, var_s2_3 & 0xFF, 0x1000);
                    func_80224D84_code_80222D60((s32 *)((var_s3_2 * 0x510) + (s8 *)gameState + 0xA9), temp_s0_2, 0);
                }
                temp_v0_2 = var_s3_2 + 1;
                var_s3_2 = temp_v0_2;
                var_a0 = 0xDD;
            } while (temp_v0_2 < 8);
        } else {
            temp_s0_3 = (*(u8 *)((s8 *)&D_800BCFB6) * 0x510) + 0xA8 + (s8 *)gameState;
            drawFillRect(&D_80247E2C, 0, (s16)(*(u16 *)((s8 *)&D_800BCFB6 - 0xDC6) + *(u16 *)((s8 *)&D_800BCFB6 - 0xDB4) + 0xA0), (s16)(*(u16 *)((s8 *)&D_800BCFB6 - 0xD90) + 0x79));
            drawHudText(temp_s0_3 + 1, (u8 *)&D_800BCFB6 - 0xDC6, 0xFFFF);
            temp_a2 = *(u16 *)((s8 *)&D_800BCFB6 - 0xDC6) + *(u16 *)((s8 *)&D_800BCFB6 - 0xDB4);
            temp_s3 = temp_a2 + 0x22;
            temp_s1 = *(u16 *)((s8 *)&D_800BCFB6 - 0xD90) + 0x33;
            temp_a3 = 0x78 - temp_s1;
            func_800EABB0((s16)(temp_a2 + 0xB0), (s16)(temp_a3 - 0x32), (s16)(temp_a2 + 0xD4), temp_a3);
            temp_f20 = D_8022ED74;
            func_80227A24_code_80222D60(temp_s3, temp_s1, 0, temp_f20, temp_f20, temp_f20, *(u8 *)((s8 *)temp_s0_3 + 0xA), 0);
            func_80227A24_code_80222D60(temp_s3, temp_s1, 0, temp_f20, temp_f20, temp_f20, 0xB, *(u8 *)((s8 *)temp_s0_3 + 0xA));
            func_800EABB0(0, 0, 0x140, 0xF0);
            {
                s32 *textBF = TEXT(0xBF);
                s32 *textC0 = TEXT(0xC0);
                s32 *textC1 = TEXT(0xC1);
                sprintf((char *)((s8 *)&D_800BCFB6 + 1), (char *)&D_8022EA70, textBF, *(u16 *)((s8 *)temp_s0_3 + 0x36C), textC0, *(u16 *)((s8 *)temp_s0_3 + 0x368), textC1, *(u16 *)((s8 *)temp_s0_3 + 0x36A));
            }
            drawHudText((s32 *)((s8 *)&D_800BCFB6 + 1), (u8 *)&D_800BCFB6 - 0xBE6, 0xFFFF);
            func_802247E0((char *)((s8 *)&D_800BCFB6 - 0xBC6), getHudSlotValue(*(u8 *)((s8 *)&D_800BCFB6 - 8)) & 0xFF);
            func_80225034_code_80222D60((s8 *)((s8 *)&D_800BCFB6 - 0xBC6), *(u8 *)((s8 *)&D_800BCFB6 + 0xE8) == 0xF, 0x1000);
            func_80224D84_code_80222D60(TEXT(0xA4), (s8 *)&D_800BCFB6 - 0xBC6, 0xFFFF);
            var_a0 = 0xDE;
        }
        func_80224D84_code_80222D60(TEXT(var_a0), &D_800BC508, 0xFFFF);
        switch (var_s6) {
        case 41:
            var_a0_2 = &D_8022EA80;
block_76:
            var_a1 = (u8 *)&D_800BBE30;
block_77:
            drawHudText(var_a0_2, var_a1, 0);
            return;
        case 30:
            var_a0_2 = &D_8022EAA0;
            goto block_76;
        case 32:
            var_a0_2 = &D_8022EAB0;
            goto block_76;
        case 36:
        case 37:
            var_a0_3 = 0xF8;
block_75:
            var_a0_2 = TEXT(var_a0_3);
            goto block_76;
        case 39:
            var_a0_3 = 0xF9;
            goto block_75;
        case 33:
            var_a0_2 = &D_8022EAC4;
            goto block_76;
        case 20:
            var_a0_3 = 0x99;
            {
                u8 *p = &D_800BCFB5;
                var_a1 = p - 0x1185;
            }
            if (!*(&D_800BCFB5) && D_80107EA8 == 0) {
                var_a0_2 = &D_8022EAD4;
            } else {
                goto block_75;
            }
            goto block_77;
        case 27:
        case 28:
            *(s8 *)&D_800BBE4F = 0;
            sprintf((char *)&sp20, (char *)&D_8022EB38, 1);
            drawHudText(&sp20, (u8 *)&D_800BBE4F - 0x1F, 0);
            *(s8 *)&D_800BBE4F = 1;
            func_80225034_code_80222D60((s8 *)((s8 *)&D_800BBE4F + 0x79D), 0, 0x1800);
            func_80225034_code_80222D60((s8 *)((s8 *)&D_800BBE4F + 0x7D5), 0, 0x1800);
            if (*(s32 *)((s8 *)&D_800BBE4F + 0x799) != 0) {
                if (*(s32 *)((s8 *)&D_800BBE4F + 0x799) != 1) {
                } else {
                    var_a0_4 = (s8 *)&D_800BC624;
                    goto block_47;
                }
            } else {
                var_a0_4 = (s8 *)&D_800BC5EC;
block_47:
                func_80225034_code_80222D60(var_a0_4, 1, 0x1800);
            }
            func_80224D84_code_80222D60(&D_8022EB7C, (s32 *)&D_800BC5EC, 1);
            var_a0_5 = &D_8022EB80;
            var_a1_2 = (s8 *)&D_800BC624;
block_70:
            func_80224D84_code_80222D60(var_a0_5, (s32 *)var_a1_2, 1);
            return;
        case 26:
            if (D_80247BC1 != 0) {
                *(s8 *)&D_800BBE4F = 0;
                sprintf((char *)&sp20, (char *)&D_8022EB8C, *(u8 *)((s8 *)&D_800BBE4F + 0x115A) + 1);
                drawHudText(&sp20, (u8 *)&D_800BBE4F - 0x1F, 0);
                *(s8 *)&D_800BBE4F = 1;
                func_80225034_code_80222D60((s8 *)((s8 *)&D_800BBE4F + 0x6F1), 0, 0x1800);
                func_80225034_code_80222D60((s8 *)((s8 *)&D_800BBE4F + 0x729), 0, 0x1800);
                func_80225034_code_80222D60((s8 *)((s8 *)&D_800BBE4F + 0x761), 0, 0x1800);
                switch (*(s32 *)((s8 *)&D_800BBE4F + 0x799)) {
                case 0: func_80225034_code_80222D60(&D_800BC540, 1, 0x1800); break;
                case 1: func_80225034_code_80222D60(&D_800BC578, 1, 0x1800); break;
                case 2: func_80225034_code_80222D60(&D_800BC5B0, 1, 0x1800); break;
                }
                func_80224D84_code_80222D60(&D_8022EC0C, (s32 *)&D_800BC540, 1);
                func_80224D84_code_80222D60(&D_8022EC10, (s32 *)&D_800BC578, 1);
                var_a0_5 = &D_8022EC14;
                var_a1_2 = (s8 *)&D_800BC5B0;
            } else {
                *(s8 *)&D_800BBE4F = 0;
                sprintf((char *)&sp20, (char *)&D_8022EC1C);
                drawHudText(&sp20, (u8 *)&D_800BBE4F - 0x1F, 0);
                *(s8 *)&D_800BBE4F = 1;
                func_80225034_code_80222D60((s8 *)((s8 *)&D_800BBE4F + 0x80D), 0, 0x1800);
                func_80225034_code_80222D60((s8 *)((s8 *)&D_800BBE4F + 0x845), 0, 0x1800);
                switch (*(s32 *)((s8 *)&D_800BBE4F + 0x799)) {
                case 0: func_80225034_code_80222D60(&D_800BC65C, 1, 0x1800); break;
                case 1: func_80225034_code_80222D60(&D_800BC694, 1, 0x1800); break;
                }
                func_80224D84_code_80222D60(&D_8022EC14, (s32 *)&D_800BC65C, 1);
                var_a0_5 = &D_8022EB80;
                var_a1_2 = (s8 *)&D_800BC694;
            }
            goto block_70;
        case 25:
            func_8023E0A0_code_8022EED0((s32)&D_8022EA20, 1);
            return;
        case 21:
            var_a0_3 = 0x9B;
            goto block_75;
        case 22:
            var_a0_3 = 0x9F;
            goto block_75;
        case 23:
            var_a0_3 = 0x53;
            goto block_75;
        default:
            func_80241164_code_8022EED0(var_s5);
        switch_2_2:
            return;
        }
        break;
    default:
    case 3:
    case 4:
    case 5:
    case 6:
    case 7:
    case 8:
    case 9:
    case 10:
    case 11:
    case 12:
    case 14:
    case 15:
    case 16:
    case 17:
    case 18:
    case 19:
    case 21:
    case 22:
    case 23:
    case 24:
    case 26:
    case 27:
    case 28:
        var_s2_2 = 0;
        goto block_22;
    }
}
