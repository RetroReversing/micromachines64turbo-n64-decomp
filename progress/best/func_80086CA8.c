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

M2C_UNK func_80087044(M2C_UNK, M2C_UNK);            /* extern */
M2C_UNK func_80088164(s32, s32);                    /* extern */
M2C_UNK func_8008850C(s32);                         /* extern */
M2C_UNK func_8008898C(s32);                         /* extern */
M2C_UNK func_8008AEB8(s32);                         /* extern */
M2C_UNK alSynAddPlayer(M2C_UNK *, s32 *);            /* extern */
M2C_UNK alSynAllocVoice(M2C_UNK *, s32, u16 *);       /* extern */
M2C_UNK func_80090A00(s32);                         /* extern */
M2C_UNK func_80090CA0(void *);            /* extern */
M2C_UNK func_80091E70(s32, s32);                    /* extern */
s32 func_80091ECC(s32);                             /* extern */
s32 func_80091F2C();                                /* extern */
extern s32 D_80000300;
extern s32 D_800CCF20;
extern s32 *D_800CCF24;
extern M2C_UNK *D_800CCF28;
extern s32 D_800CCF34;
extern s32 D_800CCF38;
extern volatile s32 D_800CCF3C;
extern s32 D_800CCF40;
extern s32 D_800CCF44;
extern s32 D_800CCF48;
extern s32 D_800CCF50;
extern s32 D_800CCF54;
extern s32 D_800CCF58;
extern s32 D_800CCF5C;
extern s32 D_800CCF64;
extern s32 D_800CCF68;
extern s32 D_800CCF6C;
extern s32 D_800CCF70;
extern s32 D_800CCF8C;
extern M2C_UNK D_800CD1A0;
extern M2C_UNK func_80088CA0;

s32 func_80086CA8(void *arg0) {
char *__repair_addr;

    u16 sp10[2];
    s8 sp14;
    s32 sp18;
    s32 temp;

    D_800CCF8C = M2C_FIELD(arg0, s32 *, 0);
    D_800CCF34 = M2C_FIELD(arg0, s32 *, 4) + 4;
    if (D_80000300 == 0) {
        D_800CCF44 = 0x32;
    } else {
        D_800CCF44 = 0x3C;
    }
    D_800CCF48 = 0xF4240 / (s32) D_800CCF44;
    func_80091E70(M2C_FIELD(arg0, s32 *, 0x10), M2C_FIELD(arg0, s32 *, 0x14));
    func_80090A00(M2C_FIELD(arg0, s32 *, 8));
    D_800CCF38 = func_80091ECC((D_800CCF34 - 4) * 0x1C);
    D_800CCF3C = func_80091ECC(D_800CCF34 * 0x130);
    D_800CCF40 = D_800CCF3C + 0x4C0;
    func_8008898C(M2C_FIELD(arg0, s32 *, 0x24));
    D_800CCF58 = 0;
    D_800CCF5C = 0;
    if ((M2C_FIELD(arg0, s32 *, 0x18) != 0) && (M2C_FIELD(arg0, s32 *, 0x1C) != 0)) {
        func_80088164(M2C_FIELD(arg0, s32 *, 0x18), M2C_FIELD(arg0, s32 *, 0x1C));
    }
    D_800CCF6C = 0;
    D_800CCF68 = 0;
    if (M2C_FIELD(arg0, s32 *, 0x20) != 0) {
        func_8008850C(M2C_FIELD(arg0, s32 *, 0x20));
    }
    D_800CCF70 = 0;
    D_800CCF64 = 2;
    func_80090CA0(arg0);
    func_80087044(3, 0x7FFF);
    D_800CCF50 = 1;
    D_800CCF54 = 0x12345678;
    D_800CCF20 = 0;
    D_800CCF28 = &func_80088CA0;
    D_800CCF24 = &D_800CCF20;
    alSynAddPlayer(&D_800CD1A0, &D_800CCF20);
    sp18 = 0;
loop_9:
    if (sp18 >= D_800CCF34) {
    return func_80091F2C();
}
    else {
__repair_addr = (char *)(((sp18 * 0x130) + D_800CCF3C));

        { char *__fence___repair_addr; do { __fence___repair_addr = __repair_addr; } while (0); M2C_FIELD(__fence___repair_addr, s8 *, 0xC9) = 0; }
        func_8008AEB8((sp18 * 0x130) + D_800CCF3C);
        sp14 = 0;
        sp10[0] = M2C_FIELD(arg0, u16 *, 0xE);
        sp10[1] = 0;
        if (sp18 >= 4) {
            temp = (sp18 * 0x1C) - 0x70;
            alSynAllocVoice(&D_800CD1A0, temp + D_800CCF38, sp10);
        }
        sp18 += 1;
        goto loop_9;
    }}
