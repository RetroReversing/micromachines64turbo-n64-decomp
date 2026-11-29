s32 func_800296B0();
s32 func_800D2EFC();
s32 func_800E775C();
s32 func_800E78E8();
s32 func_800E80A8();
s32 func_800E8354();
extern s32 D_800B8438;
extern u8 D_800BE200;
extern s16 D_800BE202;
extern s32 D_800BE204;
extern u8 D_800BE208[];
extern s8 D_800BE20C[];
extern s16 D_800BE210[];
extern s32 D_800BE220[];
extern u8 D_800BE230[];
extern s32 D_800BE240[];
extern s16 D_800BE250[];
extern u8 D_800BE256;
extern u8 D_800BE257;
extern u8 D_800BE258;
extern u8 D_800BE259;
extern s32 D_800BE25C;
extern s16 D_800BE260;
extern char D_800BE450[];
extern char D_800BEFD0[];
extern char D_800BFE40[];
extern char D_800C1B20[];
extern char D_E0B4118[];
extern char D_E0B43B0[];
extern char D_E0B4460[];
extern char D_E0B4530[];
extern char D_E0B45F0[];
extern char D_E0B46C0[];
extern char D_E0B47B0[];

void func_800694C0(void) {
    u8 i;

    if (D_800BE256 == 1) {
        func_800E78E8(D_800BE257 * 0x4D0 + D_800BFE40);
    }
    if (D_800BE258 == 1) {
        if (D_800BE25C == D_800B8438) {
            D_800B8438 = 0;
            if (D_800BE260 == 0) {
                func_800E775C(D_800BE259 * 0x4D0 + D_800BFE40, D_E0B47B0, 0);
                D_800BE260 = 0x1E;
            }
        }
        func_800E78E8(D_800BE259 * 0x4D0 + D_800BFE40);
        if (D_800BE260 > 0) {
            D_800BE260--;
        }
    }
    if (D_800BE200 == 1) {
        if (D_800BE202 == 0) {
            func_800E80A8(D_800BE450, D_E0B4118, 0);
            D_800BE202 = func_800296B0(0x41) + 0xF;
            func_800D2EFC(D_800BE204);
        }
        func_800E8354(D_800BE450);
        D_800BE202--;
    }
    for (i = 0; i < 3; i++) {
        if (D_800BE230[i] == 1) {
            if (D_800BE240[i] == D_800B8438) {
                D_800B8438 = 0;
                if (D_800BE250[i] == 0) {
                    s32 r = func_800296B0(0x78);
                    if ((u8)r < 0x28) {
                        func_800E775C(i * 0x4D0 + D_800BEFD0, D_E0B4530, 0);
                    } else if ((u8)r < 0x50) {
                        func_800E775C(i * 0x4D0 + D_800BEFD0, D_E0B45F0, 0);
                    } else {
                        func_800E775C(i * 0x4D0 + D_800BEFD0, D_E0B46C0, 0);
                    }
                    D_800BE250[i] = func_800296B0(0xA) + 0x19;
                }
            }
            if (D_800BE250[i] > 0) {
                D_800BE250[i]--;
            }
            func_800E78E8(i * 0x4D0 + D_800BEFD0);
        }
    }
    for (i = 0; i < 4; i++) {
        if (D_800BE208[i] == 1) {
            if (D_800BE220[i] == D_800B8438) {
                D_800B8438 = 0;
                if (D_800BE210[i] == 0 && D_800BE20C[i] == 2) {
                    func_800E775C(i * 0x4D0 + D_800C1B20, D_E0B43B0, 0);
                    D_800BE210[i] = 0xF;
                    D_800BE20C[i] = 1;
                } else if (D_800BE20C[i] == 3) {
                    D_800BE210[i] = 0xA;
                }
            }
            if ((u8)func_800E78E8(i * 0x4D0 + D_800C1B20) == 1) {
                if (D_800BE20C[i] == 0) {
                    D_800BE20C[i] = 2;
                } else if (D_800BE20C[i] == 1) {
                    D_800BE20C[i] = 3;
                }
                if (D_800BE210[i] > 0) {
                    D_800BE210[i]--;
                } else if (D_800BE20C[i] == 3) {
                    func_800E775C(i * 0x4D0 + D_800C1B20, D_E0B4460, 0);
                    D_800BE210[i] = 0xF;
                    D_800BE20C[i] = 0;
                }
            }
        }
    }
}
