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

s32 func_80059264();                                /* extern */
M2C_UNK func_80065A08(); /* extern */
M2C_UNK func_80065AD8(M2C_UNK *);                   /* extern */
M2C_UNK func_80066350();                            /* extern */
M2C_UNK func_80066444();                            /* extern */
M2C_UNK func_80066518();                            /* extern */
M2C_UNK func_80066548();                            /* extern */
M2C_UNK func_800668D0(M2C_UNK, M2C_UNK);            /* extern */
M2C_UNK func_800D188C();                            /* extern */
s32 func_800E89D0(u8);                              /* extern */
extern s32 D_80093264;
extern u8 D_80093268;
extern u16 D_8009326E;
extern u8 D_80093284;
extern u8 D_8009328E;
extern void *D_80096A0C;
extern s32 D_80097430;
extern s32 D_800AD208;
extern u16 D_800BD2A0;
extern s8 D_800BD2A2;
extern M2C_UNK D_800BD2D0;
extern M2C_UNK D_800BD2F0;
extern M2C_UNK D_800BD2F8;
extern s32 D_800BD2FC;
extern s32 D_800BD310;
extern s32 D_800BD314;
extern s8 D_800BD318;
extern s8 D_800BD340;
extern s8 D_800BD341;
extern s16 D_800BD342;
extern M2C_UNK D_800BD350;
extern s8 D_800BD389;
extern s8 D_800BD38A;

void func_800665A8(s32 arg0, s32 arg1) {
    s32 temp_v0;
    s32 var_v0;
    u8 temp_s0;

    D_800BD38A = 0;
    M2C_FIELD(&D_800BD350, s8 *, 0) = 0;
    M2C_FIELD(&D_800BD350, s8 *, 1) = 0;
    M2C_FIELD(&D_800BD350, s8 *, 2) = 0;
    M2C_FIELD(&D_800BD350, s8 *, 3) = 0;
    D_800BD340 = 0x32;
    D_800BD341 = 1;
    D_800BD310 = 0;
    D_800BD314 = 0;
    D_800BD2A2 = 0;
    D_800BD318 = 0;
    D_800BD389 = 0;
    D_800BD342 = 0;
    func_80065A08(&D_800BD2D0, arg1, 0, 0);
    func_80065A08(&D_800BD2F0);
    D_800BD2A0 = D_8009326E;
    if (D_8009328E != 0) {
        var_v0 = (s32) D_800AD208 >> 1;
    } else {
        var_v0 = D_800AD208;
    }
    D_80097430 = var_v0;
    func_80066548();
    func_800668D0(0, 0);
    if ((D_80093268 != 0) && ((temp_v0 = func_80059264(), M2C_FIELD(((M2C_UNK *) ((u8 *) &D_800BD350 - 0x58)), s32 *, 0) = (s32) (temp_v0 >> 0x1F), M2C_FIELD(((M2C_UNK *) ((u8 *) &D_800BD350 - 0x58)), s32 *, 4) = temp_v0, (M2C_FIELD(&D_800BD2F8, s32 *, 0) != 0)) || (D_800BD2FC != 0x7FFFFFFF))) {
        func_80065AD8(&D_800BD2F0);
    }
    if (D_80093264 == 1) {
        func_80066350();
        if (D_80097430 != 2) {
            func_80066444();
        }
        if (D_80093264 != 1) {
            goto block_11;
        }
    } else {
block_11:
        if ((D_80093268 == 0) && (D_80093284 == 0)) {
            func_80066518();
        }
    }
    if (M2C_FIELD(D_80096A0C, u8 *, 0x70) == 0) {
        temp_s0 = M2C_FIELD(D_80096A0C, u8 *, 0x2951);
        if (temp_s0 == (func_800E89D0(M2C_FIELD(D_80096A0C, u8 *, 0x2950)) - 1)) {
            func_800D188C();
        }
    }
}
