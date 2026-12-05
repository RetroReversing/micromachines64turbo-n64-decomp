u32 func_800684A0(void);
s32 func_80068454(void);
s32 func_8006862C(s32);
s32 func_8023B270(void);
void func_800598D0(void);
void func_80031B14(s32);
s32 func_800570B8(s32);
void func_800572EC(u8 *, s32, s32, s32, s32, s32, s32);
void func_800E6C9C(s32, s32);
u8 func_8005992C(void);
void func_80059868(s32);

extern u32 D_80247B50;
extern void *D_80096A0C;
extern u8 D_800BBC18;
extern u8 D_800BBC19;
extern u8 D_800BBC1A;
extern u8 D_800BBC1B;
extern u8 D_800BBC1C;
extern u8 D_800BBC1D;
extern u8 D_800BBC1E;
extern u8 D_800BBC1F;
extern u8 D_800BBC27;
extern u8 D_800BBC28;
extern u8 D_800BBC29;
extern u8 D_800BBC2A;
extern u8 D_800BBC2B;
extern s32 D_800BD0A4;

s32 func_8023BA68(void) {
    s32 s0, s1, s2, s3, s4;
    s32 sp10, sp14, sp18;
    s32 v0;

    s1 = func_800684A0();
    v0 = s1 & 0xffff;
    s0 = v0 ^ D_80247B50;
    s0 &= v0;
    D_80247B50 = v0;
    s1 = s0;
    s2 = func_80068454();
    func_8006862C(0);
    s3 = func_8023B270();
    s0 &= 0x4000;
    if (s0 != 0) {
        u8 *p = &D_800BBC18;
        if ((*p == 4) || (*p == 5) || (*p == 6)) {
            func_800598D0();
            s0 = 0;
            D_800BBC18 = 3;
            v0 = *(u8 *)((s8 *)D_80096A0C + 0x6E);
            if (v0 <= 0) goto first_end;
            s2 = 0x140;
            s3 = (s32)&D_800BBC1F;
            s1 = 1;
            sp10 = 0;
            do {
                sp14 = s2;
                sp18 = s1;
                func_800572EC((u8 *)(s3 + s0), 3, 0xF, (v0 - 1 - s0) << 2, sp10, sp14, sp18);
                s0++;
                v0 = *(u8 *)((s8 *)D_80096A0C + 0x6E);
            } while (s0 < v0);
        first_end:
            func_80031B14(0xA);
            return 0;
        }
    }
    switch (D_800BBC18) {
    case 0: {
        u8 *p = &D_800BBC1D;
        if ((func_800570B8((s32)*p) & 0xFF) != 0) return 0;
        if ((s3 & 0xFF) == 0) return 0;
        p[-5] = 2;
        v0 = *(u8 *)((s8 *)D_80096A0C + 0x6E);
        if (v0 <= 0) goto case0_end;
        s0 = 0;
        s3 = (s32)&D_800BBC1F;
        s2 = 0x140;
        s1 = 1;
        sp10 = s2;
        do {
            sp14 = 0;
            sp18 = s1;
            func_800572EC((u8 *)(s3 + s0), 2, 0xF, s0 << 2, sp10, sp14, sp18);
            s0++;
            v0 = *(u8 *)((s8 *)D_80096A0C + 0x6E);
        } while (s0 < v0);
    case0_end:
        func_80031B14(9);
        return 0;
    }
    case 1: {
        u8 *p = &D_800BBC1F;
        if ((func_800570B8((s32)*p) & 0xFF) != 0) return 0;
        p[-7] = 5;
        return 0;
    }
    case 2: {
        u8 *p2;
        if (*(u8 *)((s8 *)D_80096A0C + 0x71) == 2) goto c2_L;
        if ((s1 & 0x100) || (s2 & 0x8)) {
            func_80031B14(0);
            D_800BBC18 = 5;
        }
    c2_L:
        if ((s1 & 0x9000) == 0) return 0;
        s0 = *(u8 *)((s8 *)D_80096A0C + 0x6E);
        s0 -= D_800BBC1C;
        if (s0 < D_800BBC1A) return 0;
        func_80031B14(6);
        D_800BBC19 = D_800BBC18;
        *(u8 *)((s8 *)D_80096A0C + 0x6E) = s0;
        if ((s32)D_800BBC1C <= 0) return 0;
        s0 = 0;
        s1 = (s32)&D_800BBC1F;
        s3 = 0x140;
        s2 = 1;
        do {
            p2 = (u8 *)(s1 + *(u8 *)((s8 *)D_80096A0C + 0x6E) + s0);
            sp10 = 0;
            sp14 = s3;
            sp18 = s2;
            func_800572EC(p2, 3, 0xF, s0 << 2, sp10, sp14, sp18);
            s0++;
        } while (s0 < *(u8 *)(s1 - 3));
        return 0;
    }
    case 3:
        if (*(u8 *)((s8 *)D_80096A0C + 0x71) != 2) {
            if ((s1 & 0x200) || (s2 & 0x4)) {
                func_80031B14(0);
                D_800BBC18 = 4;
            }
            if (*(u8 *)((s8 *)D_80096A0C + 0x71) != 2) {
                if ((s1 & 0x100) || (s2 & 0x8)) {
                    func_80031B14(0);
                    D_800BBC18 = 6;
                }
            }
        }
        if ((s1 & 0x9000) == 0) return 0;
        func_80031B14(6);
        D_800BBC18 = 3;
        v0 = *(u8 *)((s8 *)D_80096A0C + 0x6E);
        if (v0 <= 0) goto c3_end;
        s0 = 0;
        s3 = (s32)&D_800BBC1F;
        s2 = -0x140;
        s1 = 1;
        sp10 = 0;
        do {
            sp14 = s2;
            sp18 = s1;
            func_800572EC((u8 *)(s3 + s0), 3, 0xF, s0 << 2, sp10, sp14, sp18);
            s0++;
            v0 = *(u8 *)((s8 *)D_80096A0C + 0x6E);
        } while (s0 < v0);
    c3_end:
        func_80031B14(0xA);
        return 0;
    case 4: {
        s32 cur;
        if (*(u8 *)((s8 *)D_80096A0C + 0x71) != 2) {
            if ((s1 & 0x200) || (s2 & 0x4)) {
                func_80031B14(0);
                D_800BBC18 = 5;
            }
        }
        if ((s1 & 0x9000) == 0) return 0;
        cur = *(u8 *)((s8 *)D_80096A0C + 0x6E);
        cur += D_800BBC1C;
        if ((D_800BBC2B != 0) && (D_800BBC1B >= cur)) {
            if ((func_8006862C(0) << 1) >= cur) goto c4_L;
        }
        if ((D_800BBC29 != 0) && (D_800BBC1B >= cur)) {
            if (func_8006862C(0) >= cur) goto c4_L;
        }
        if ((D_800BBC2A == 0) || (D_800BBC1B < cur)) return 0;
    c4_L:
        func_80031B14(6);
        D_800BBC19 = D_800BBC18;
        if ((s32)D_800BBC1C <= 0) goto c4_end;
        s0 = 0;
        s2 = (s32)&D_800BBC1F;
        s4 = 0x140;
        s3 = 1;
        do {
            sp10 = s4;
            sp14 = 0;
            sp18 = s3;
            func_800572EC((u8 *)(s2 + *(u8 *)((s8 *)D_80096A0C + 0x6E) + s0), 2, 0xF, s0 << 2, sp10, sp14, sp18);
            s0++;
        } while (s0 < *(u8 *)(s2 - 3));
    c4_end:
        *(u8 *)((s8 *)D_80096A0C + 0x6E) = cur;
        return 0;
    }
    case 5: {
        u8 *p = &D_800BBC1F;
        if ((func_800570B8((s32)*p) & 0xFF) != 0) return 0;
        p[-7] = 1;
        sp10 = 0;
        s2 = 0x140;
        sp14 = s2;
        s1 = 1;
        sp18 = s1;
        func_800572EC(p - 2, 3, 0xF, 0, sp10, sp14, sp18);
        func_800E6C9C(6, 3);
        func_80031B14(0xA);
        v0 = func_8005992C() & 0xFF;
        sp10 = 0;
        sp14 = v0 ? s2 : -0x140;
        sp18 = 1;
        func_800572EC(&D_800BBC1E, 3, 0xF, 0, sp10, sp14, sp18);
        return 0;
    }
    case 6:
        if ((func_800570B8((s32)D_800BBC1D) & 0xFF) != 0) return 0;
        if ((s3 & 0xFF) == 0) return 0;
        if ((func_8005992C() & 0xFF) != 0) return 0;
        if (D_800BBC27 != 0 || (D_800BBC29 != 0 && D_800BBC28 == 0)) {
            D_800BD0A4 = 0;
        } else {
            D_800BD0A4 = 3;
        }
        func_80059868(D_800BD0A4);
        return 0;
    default:
        return 0;
    }
    return 0;
}
