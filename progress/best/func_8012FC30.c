extern u8 D_800B2D94;
extern s32 D_80093278;
s32 func_8012FC30(u16 id) {
    switch (D_800B2D94) {
    case 1:
        if ((u16)(id - 1) < 2) goto yes;
        if ((u16)(id - 0x13) < 8 || id == 0x41) goto yes;
        if ((u16)(id - 0x5B) < 3 || id == 0xA4) goto yes;
        if (id == 0xA5 || id == 0xAB) goto yes;
        if ((u16)(id - 0x101) < 2 || id == 0x108) goto yes;
        if (id == 0x109) {
        yes:
            return 1;
        }
        return 0;
    case 6:
        if ((u16)(id - 0x11) < 0x16) return 1;
        if ((u16)(id - 0x79) < 4) return 1;
        if ((u16)(id - 0x8F) < 8) return 1;
        if ((u16)(id - 0x110) < 0xD) return 1;
        if ((u16)(id - 0x13A) < 2) return 1;
        break;
    case 3:
        return id == 0x1B8;
    case 5:
        if (id == 0x1B8 || id >= 0x82 || id < 0x84 || (u16)(id - 0x91) < 4 || id == 0xCE) {
            if (id != 0xCE) return 1;
            return (D_80093278 == 0x21 || D_80093278 == 0x24) == 0;
        }
        break;
    }
    return 0;
}
