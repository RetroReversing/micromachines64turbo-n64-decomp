extern u8 D_800BBD50;
extern u8 D_800BBD51;
extern u8 D_800BBD53;
extern void *D_80096A0C;
extern s32 D_80228360;

s32 func_800684A0(void);
s32 func_80068454(void);
s32 func_80223730_code_80222D60(void);
s32 func_800570B8(u8);
void func_80031B14(s32);
void func_800572EC(u8 *, s32, s32, s32, s32, s32, s32);
void func_800598D0(void);
void func_800E6C9C(s32, s32);

s32 func_80223ABC_code_80222D60(void) {
    s32 s1;
    s32 s2;
    s32 s3;
    s32 b;
    s32 d;
    u8 *p;

    s1 = func_800684A0();
    b = s1 ^ D_80228360;
    D_80228360 = s1 & 0xFFFF;
    s1 = b & D_80228360;
    s2 = func_80068454();
    s3 = func_80223730_code_80222D60();

    d = D_800BBD50;
    if (d == 1) {
        goto block_1;
    }
    if (d < 2) {
        if (d == 0) {
            goto block_0;
        }
        return 0;
    }
    if (d == 2) {
        goto block_23;
    }
    return 0;
block_0:
    p = &D_800BBD53;
    if (func_800570B8(*p) & 0xFF) {
        return 0;
    }
    if (s3 & 0xFF) {
        p[-3] = 1;
    }
    return 0;
block_1:
    if ((s1 & 0x800) || (s2 & 1)) {
        p = &D_800BBD51;
        if (*p != 0) {
            func_80031B14(0);
            *p = *p - 1;
        }
    }
    if ((s1 & 0x400) || (s2 & 2)) {
        p = &D_800BBD51;
        if (*p < 5) {
            func_80031B14(0);
            *p = *p + 1;
        }
    }
    if (s1 & 0x9000) {
        u8 *q = (u8 *) D_80096A0C + 0x2950;
        p = &D_800BBD51;
        *q = *p;
*(&D_800BBD51 - 1) = 2;
        func_80031B14(6);
        func_800572EC(p + 2, 3, 0x1E, 0, 0, 0x140, 1);
        func_800E6C9C(6, 3);
        func_80031B14(0xA);
    }
    if (s1 & 0x4000) {
        p = &D_800BBD50;
        *p = 2;
        func_800598D0();
        func_800572EC(p + 3, 3, 0x1E, 0, 0, 0x140, 1);
        func_800E6C9C(6, 3);
        func_80031B14(0xA);
    }
block_23:
    if (func_800570B8(D_800BBD53) & 0xFF) {
        return 0;
    }
    s3 &= 0xFF;
    return (s3) ? 1 : 0;
}
