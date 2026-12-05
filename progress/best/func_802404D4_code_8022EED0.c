s32 func_800572EC();
s32 func_800E6C9C(s32, s32);
s32 func_80031B14(s32);
void func_8023F870_code_8022EED0(void);
void func_8023F75C_code_8022EED0(void);
void func_8023F988_code_8022EED0(s8);
typedef struct { u8 p; u8 pad[0x133]; } BC807Ent;
extern BC807Ent D_800BC805[];
extern BC807Ent D_800BC807[];
extern s16 D_80247DC8;
extern u8 D_800BCFB4[];
extern u8 D_800BCFB5[];
extern u8 D_800BCFAC[];
extern u8 D_800BD09D[];
extern u8 D_800BCFA9[];
extern u8 D_800BCFAA[];
extern u8 D_800BC6D6[];
extern u8 D_800BC6D7[];
extern u8 D_800BC6D8[];
extern u8 D_800BC6D9[];
extern u8 *D_80096A0C;

void func_802404D4_code_8022EED0(void)
{
    s32 unused[2];
    s32 a3;
    s32 t1;
    s32 off;
    s32 a2;

    switch (D_800BD09D[1])
    {
    case 13:
    case 20:
    case 25:
        if (D_800BCFB5[0] != 0 && D_80247DC8 > 0 && D_800BCFB5[0xE9] == 0xD)
        {
            D_800BCFB5[0xE8] = D_800BCFB5[0xE9];
            D_800BCFB5[0xE9] = 4;
            D_800BCFB5[0xEA] = 0x26;
            func_800572EC(D_800BD09D - 0xF1, 3, 0x1E, 0, 0, 0x100, 1);
        }
        else
        {
            D_800BD09D[0] = D_800BD09D[1];
            D_800BD09D[2] = 2;
            D_800BD09D[1] = 3;
            func_800572EC(D_800BD09D - 0xF1, 3, 0x1E, 0, 0, 0x100, 1);
            func_800E6C9C(6, 3);
        }
        func_80031B14(10);
        return;

    case 14:
        if (D_800BC807[D_800BCFA9[0]].p == 4)
        {
            D_800BCFA9[0xF4] = D_800BCFA9[0xF5];
            D_800BCFA9[0xF5] = 4;
            D_800BCFA9[0xF6] = 7;
            func_800572EC(D_800BCFA9 + 3, 3, 0x1E, 0, 0, 0x100, 1);
            func_80031B14(10);
            return;
        }
        if (D_80096A0C[0x84] < 8 && D_800BC805[D_800BCFA9[0]].p != 0)
        {
            D_800BCFA9[1] = 0;
            t1 = 1;
            if (D_800BC805[D_800BCFA9[0]].p != 0)
            {
                u8 *initial = D_80096A0C;
                s32 index = D_800BCFAA[-1];
                do
                {
                    u8 *ctx = initial;
                    s32 count = ctx[0x84];
                    a3 = 0;
                    if (count > 0)
                    {
                        u8 *scan;
                        off = D_800BCFAA[0] * 15 + D_800BCFAA[-1] * 308;
                        scan = ctx;
                        do
                        {
                            u8 *tags;
                            a2 = a3 * 5;
                            tags = scan + a2;
                            if (D_800BC6D7[off] == tags[0x2929] &&
                                D_800BC6D8[off] == tags[0x292A] &&
                                D_800BC6D9[off] == tags[0x292B] &&
                                D_800BC6D6[off] == tags[0x292C])
                            {
                                t1 &= -(scan[a3 * 0x510 + 0xB3] == 0);
                            }
                            a3++;
                            ctx = D_80096A0C;
                            scan = ctx;
                        } while ((a3 < (s32)ctx[0x84]) & ((t1 & 0xFF) != 0));
                    }
                    if ((t1 & 0xFF) != 0) goto case14_success;
                    D_800BCFAA[0]++;
                    t1 = 1;
                } while (D_800BCFAA[0] < D_800BC805[index].p);
                return;
                func_8023F988_code_8022EED0((s8)D_800BCFAA[0]);
                D_800BCFAA[0xF4] = 0x11;
                return;
            }
        }
        break;

    case 11:
        func_8023F870_code_8022EED0();
        return;

    case 12:
        func_8023F75C_code_8022EED0();
        return;

    case 10:
    {
        u8 *p = &D_800BD09D[1];
        p[0] = 0x12;
        func_800572EC(p - 0xF1, 3, 0xF, 0, 0, 0x80, 1);
        func_800572EC(p - 0xF0, 0, 0xF, 0, 0x7F, 0xFF, 1);
        func_80031B14(10);
        return;
    }

    case 9:
        func_8023F988_code_8022EED0((s8)D_800BCFAA[0]);
        return;

    case14_success:
        func_8023F988_code_8022EED0((s8)D_800BCFAA[0]);
        D_800BCFAA[0xF4] = 0x11;
        return;

    case 15:
        D_800BD09D[0] = D_800BD09D[1];
        D_800BD09D[1] = 4;
        D_800BD09D[2] = 8;
        func_800572EC(D_800BD09D - 0xF1, 3, 0x1E, 0, 0, 0x100, 1);
        func_80031B14(10);
        return;

    default:
        return;
    }
}
