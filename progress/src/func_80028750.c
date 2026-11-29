extern s32 D_8009AD88;
extern u8 D_8009AF30;
extern u8 D_8009AF32;
s32 func_80027FA0(s32);
void func_80027F68(s32, s32);
void func_80027FDC(s32);
void func_80028534(s32);
s32 func_80028F94(void);
void func_80028FA0(s32);

void func_80028750(void) {
    s32 cmd;
    s32 sentinel = 2;
    s32 s1;

    do {
        s1 = 1;
        do {
            cmd = func_80027FA0(0xB1FFFFF0);
            if (cmd == 0) {
                func_80027FDC(0x3E8);
            }
        } while (cmd == 0);

        if (cmd == sentinel) {
            func_80027F68(0xB1FFFFFC, 0);
            func_80027FDC(0x3E8);
        } else {
            func_80027F68(0xB1FFFFFC, 0x101);
            while (func_80027FA0(0xB1FFFFF0) == cmd) {
                func_80027FDC(0x1F4);
            }
            if (func_80027FA0(0xB1FFFFF0) == sentinel) {
                func_80027F68(0xB1FFFFFC, 0);
            } else {
                switch (cmd) {
                case 16:
                default:
                    break;
                case 17:
                    s1 = 0;
                    break;
                case 18:
                    D_8009AF30 = 0;
                    D_8009AF32 = 0;
                    D_8009AD88 &= 0xFFFFFFFE;
                    func_80028FA0(func_80028F94() & 0xFFFFFFFE);
                    break;
                case 19:
                    D_8009AF32 = 0;
                    D_8009AF30 = 0;
                    break;
                case 20:
                    D_8009AF32 = 0xFF;
                    break;
                case 21:
                    D_8009AF32 = 0;
                    break;
                case 22:
                    func_80027F68(0xB1FE0000, (D_8009AF32 << 24) | (D_8009AF30 << 16));
                    break;
                case 23:
                    func_80028534(2);
                    break;
                case 24:
                    func_80028534(1);
                    break;
                }
                func_80027F68(0xB1FFFFFC, 0);
                while (func_80027FA0(0xB1FFFFF0) == 1) {
                    func_80027FDC(0x1F4);
                }
            }
        }
        if (s1 == 0 && D_8009AF32 != 0) {
            break;
        }
    } while (1);
}

static const u8 tail_80025C64[12] = {0x00, 0x01, 0x01, 0xA1, 0x01, 0x01, 0x02, 0x01, 0x11, 0x1F, 0xBF, 0x02};
