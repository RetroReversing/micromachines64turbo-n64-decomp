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

s32 func_8002FCDC(s32, s32, s32, void *); /* extern */
s32 func_80038B58(void *);                      /* extern */
s32 func_800399C4(s32, s32, s32, s32);              /* extern */
s32 func_8003E7D8(void *, s32);                 /* extern */
s32 func_8003EE04(void *, s32 *, int, s16);     /* extern */
s32 func_8004817C(void *);                      /* extern */
s32 func_8004B210(void *, s32 *);               /* extern */
s32 func_80054EBC(void *);                      /* extern */
s32 func_800556F8(void *);                      /* extern */
s32 func_80066C60(s16);                         /* extern */
s32 func_8006EFB0(void *);                      /* extern */
s32 func_800CEA20(void *);                      /* extern */
void *func_800CEB10(s32);                       /* extern */
s32 func_800CEE1C(s32 *, s32);              /* extern */
s32 func_800E428C(void *, s16, s16, s16);       /* extern */
s32 func_800E4640(s32 *, s32, s32, s32);    /* extern */
s32 func_800E4950(s32, s32);            /* extern */
extern s32 D_80093274;
extern s32 D_80093278;
extern u8 D_8009328E;
extern s32 D_8009416C;
extern s32 D_8009417C;
extern s8 D_8009418C;
extern s8 D_8009418D;
extern s32 D_80094190;
extern s32 D_800958D0;
extern s32 D_800AD1A4;
extern s32 D_800AD1A8;
extern s32 D_800AD1AC;
extern s32 D_800AD208;
extern s32 D_800B28B4;
extern s16 D_800BD398;
extern s8 D_80100669;
extern u8 D_80108740;
extern s32 D_80108758;
extern s32 D_8012509C;
extern s32 D_80125280;
extern s32 D_80125298;
extern s32 D_801252F4;
extern s32 D_802028C2;
extern s32 D_802081A8;
extern s32 D_8020827C;
extern s32 D_80208280;
extern s32 D_80208284;
extern s32 D_802082D7;
extern s32 D_80208308;

void func_800CF388(void *arg0) {
    s32 i;
    s32 sp10[3];
    s32 sp20[3];
    s32 var_a1;
    s32 var_a2;
    s32 var_a3;
    s32 var_s1;
    s32 var_s1_2;
    s32 var_s3;
    s32 var_v0;
    s32 var_v0_2;
    s32 var_v0_3;
    s32 var_v0_4;
    s32 var_v0_5;
    s32 var_v0_6;
    s32 var_v0_7;
    s32 var_v1;
    u16 temp_v0;
    u16 var_s5;
    u16 var_s6;
    
    
    void *temp_s0;
    void *temp_s0_4;
    void *temp_s0_5;
    
    void *var_s4;

    temp_s0 = (D_800AD1A8 * 0x270) + (u8 *)&D_802081A8;
    var_s4 = arg0;
    if (((*(u16 *)((s8 *)temp_s0 + 0x160)) == 0) && ((*(u8 *)((s8 *)var_s4 + 0x14)) == 0)) {
        func_800E4950(0, 0x3C);
        var_a1 = (*(s32 *)((s8 *)temp_s0 + 0)) / 0x100;
        var_a2 = (*(s32 *)((s8 *)temp_s0 + 4)) / 0x100;
        var_a3 = (*(s32 *)((s8 *)temp_s0 + 8));
        func_800E4640(&D_80125280, var_a1, var_a2, var_a3 / 0x100);
        func_8006EFB0(temp_s0);
        (*(s32 *)((s8 *)temp_s0 + 0x1F4)) = (s32) D_80094190;
        (*(u8 *)((s8 *)var_s4 + 0x14)) = 1U;
        func_80038B58(temp_s0);
    }
    temp_v0 = (*(u16 *)((s8 *)var_s4 + 0xC)) - 1;
    (*(u16 *)((s8 *)var_s4 + 0xC)) = temp_v0;
    if ((s16) temp_v0 == 0xBE) {
        if (*((u16 *)((s8 *)&D_80208308 + (D_800AD1A8 * 0x270))) != 0) {
            (*(u16 *)((s8 *)var_s4 + 0xC)) = 0xBFU;
        } else {
            func_800556F8((D_800AD1A8 * 0x270) + (u8 *)&D_802081A8);
        }
    }
    if ((s16) (*(u16 *)((s8 *)var_s4 + 0xC)) == 0x64) {
        var_v1 = 0;
        i = 0;
        if (i < D_80093274) {
            do {
                temp_s0 = (((((i * 4) + i) * 8) - i) * 0x10) + (u8 *)&D_802081A8;
                if (((*(u8 *)((s8 *)temp_s0 + 0x12F)) == 0) && (((*(u16 *)((s8 *)temp_s0 + 0x160)) != 0) || ((*(u8 *)((s8 *)temp_s0 + 0x9D)) != 0))) {
                    var_v1 = 1;
                }
                i += 1;
            } while (i < D_80093274);
        }
        if (var_v1 & 0xFF) {
            (*(u16 *)((s8 *)var_s4 + 0xC)) = 0x65U;
        } else {
            i = 0;
            if (i < D_80093274) {
                do {
                    temp_s0_5 = (((((i * 4) + i) * 8) - i) * 0x10) + (u8 *)&D_802081A8;
                    if ((*(u8 *)((s8 *)temp_s0_5 + 0x12F)) == 0) {
                        func_80054EBC(temp_s0_5);
                        func_8002FCDC(0x28, 0, 0x80, temp_s0_5 + 0xD4);
                    }
                    i += 1;
                } while (i < D_80093274);
            }
        }
    }
    var_s3 = 0;
    if ((s16) (*(u16 *)((s8 *)var_s4 + 0xC)) == 0x1E) {
        D_800B28B4 += 1;
        i = 0;
        if (D_80093274 > 0) {
            do {
                if (*((u8 *)((s8 *)&D_802082D7 + (((((i * 4) + i) * 8) - i) * 0x10))) == 0) {
                    var_s3 += i < D_800AD208;
                }
                i += 1;
            } while (i < D_80093274);
        }
        if ((D_80093278 == 0xD) && (*((s16 *)((s8 *)&D_802028C2 + (D_80108758 * 0x54))) >= 0xABC) && (D_80108740 == 0)) {
            func_800CEE1C(sp10, 0x75);
            var_s5 = 0x75;
            var_s6 = (*(u16 *)((s8 *)(*(s32 **)((s8 *)var_s4 + 0x10)) + 0x13E));
            var_s4 = func_800CEB10(0xA);
            (*(s8 *)((s8 *)var_s4 + 0x35)) = 0;
        } else {
            temp_s0_4 = (*(s32 **)((s8 *)var_s4 + 0x10));
            sp10[0] = (*(s32 *)((s8 *)temp_s0_4 + 0x148));
            sp10[2] = (s32) ((*(s32 **)((s8 *)temp_s0_4 + 0x150)));
            sp10[1] = (*(s32 *)((s8 *)temp_s0_4 + 0x14C));
            var_s5 = (*(u16 *)((s8 *)((void *) sp10[2]) + 4));
            var_s6 = (*(u16 *)((s8 *)(*(s32 **)((s8 *)var_s4 + 0x10)) + 0x140));
        }
        i = 0;
        if (D_80093274 > 0) {
            do {
                temp_s0_4 = (((((i * 4) + i) * 8) - i) * 0x10) + (u8 *)&D_802081A8;
                if ((*(u8 *)((s8 *)temp_s0_4 + 0x12F)) == 0) {
                    
                    do { func_8003EE04(temp_s0_4, sp10, *(s16 *)(((((s32) (i + D_800B28B4) % var_s3) & 7) * 2) + (u8 *)&D_8009416C), *((s16 *)((s8 *)&D_8009417C + ((((s32) (i + D_800B28B4) % var_s3) & 7) * 2)))); } while (0);
                    func_8004817C(temp_s0_4);
                    func_8003E7D8(temp_s0_4, (*(s32 *)((s8 *)temp_s0_4 + 0x1CC)));
                    func_80038B58(temp_s0_4);
                    (*(s32 *)((s8 *)temp_s0_4 + 0x1F4)) = (s32) D_80094190;
                    sp20[0] = D_80094190;
                    sp20[1] = (*(s32 *)((s8 *)temp_s0_4 + 0x1F4));
                    sp20[2] = (*(s32 *)((s8 *)temp_s0_4 + 0x1F4));
                    (*(u16 *)((s8 *)temp_s0_4 + 0x5C)) = (u16) (*(u16 *)((s8 *)&D_800958D0 + 0));
                    (*(u16 *)((s8 *)temp_s0_4 + 0x5E)) = (u16) (*(u16 *)((s8 *)&D_800958D0 + 2));
                    (*(u16 *)((s8 *)temp_s0_4 + 0x60)) = (u16) (*(u16 *)((s8 *)&D_800958D0 + 4));
                    (*(u16 *)((s8 *)temp_s0_4 + 0x62)) = (u16) (*(u16 *)((s8 *)&D_800958D0 + 6));
                    (*(u16 *)((s8 *)temp_s0_4 + 0x64)) = (u16) (*(u16 *)((s8 *)&D_800958D0 + 8));
                    (*(u16 *)((s8 *)temp_s0_4 + 0x66)) = (u16) (*(u16 *)((s8 *)&D_800958D0 + 0xA));
                    (*(u16 *)((s8 *)temp_s0_4 + 0x68)) = (u16) (*(u16 *)((s8 *)&D_800958D0 + 0xC));
                    (*(u16 *)((s8 *)temp_s0_4 + 0x6A)) = (u16) (*(u16 *)((s8 *)&D_800958D0 + 0xE));
                    (*(u16 *)((s8 *)temp_s0_4 + 0x6C)) = (u16) (*(u16 *)((s8 *)&D_800958D0 + 0x10));
                    func_8004B210(temp_s0_4 + 0x5C, sp20);
                    (*(s16 *)((s8 *)temp_s0_4 + 0x96)) = 0;
                    (*(s16 *)((s8 *)temp_s0_4 + 0x1FC)) = 0;
                    (*(s8 *)((s8 *)temp_s0_4 + 0x12E)) = 0;
                    (*(s16 *)((s8 *)temp_s0_4 + 0x222)) = 0x9C4;
                    (*(s8 *)((s8 *)temp_s0_4 + 0x12D)) = 0;
                    (*(s32 *)((s8 *)temp_s0_4 + 0x14C)) = sp10[1];
                    (*(s32 *)((s8 *)temp_s0_4 + 0x148)) = sp10[0];
                    (*(s32 **)((s8 *)temp_s0_4 + 0x150)) = ((void *) sp10[2]);
                    (*(u16 *)((s8 *)temp_s0_4 + 0x142)) = var_s5;
                    (*(u16 *)((s8 *)temp_s0_4 + 0x146)) = var_s5;
                    (*(u16 *)((s8 *)temp_s0_4 + 0x13E)) = var_s6;
                    (*(s16 *)((s8 *)temp_s0_4 + 0x13C)) = -1;
                }
                i += 1;
            } while (i < D_80093274);
        }
        func_80066C60((s16) var_s6);
        if (func_800399C4((*(s32 *)((s8 *)&D_80125298 + 0)) - D_8020827C, (*(s32 *)((s8 *)&D_80125298 + 4)) - D_80208280, (*(s32 *)((s8 *)&D_80125298 + 8)) - D_80208284, (*(s32 *)((s8 *)&D_80125298 + 0))) <= 0x1869F) {
            D_80100669 = 1;
            func_800E4950(1, 0x1E);
        } else {
            (*(s16 *)((s8 *)&D_801252F4 + 0)) = 0x3E8;
            (*(s8 *)((s8 *)&D_801252F4 + (-0xC))) = 1;
            func_800E428C(&D_801252F4 - 0x74, (*(s16 *)((s8 *)&D_8012509C + 0)), (*(s16 *)((s8 *)&D_8012509C + 2)), (*(s16 *)((s8 *)&D_8012509C + (-2))));
        }
        D_800AD1A8 = -1;
        D_800AD1AC = var_s3;
        D_800AD1A4 = var_s3;
        var_s3 = -var_s3;
        if (D_8009328E != 0) {
          s32 var_v0_6_1;
            var_v0_6_1 = var_s3 / 0x4;
          D_800BD398 = (s16) var_v0_6_1;
        } else {
          s32 var_v0_6_2;
            var_v0_6_2 = (s32) -D_800AD1A4 / 2;
          D_800BD398 = (s16) var_v0_6_2;
        }
    }
    if ((*(s16 *)((s8 *)var_s4 + 0xC)) == 0) {
        D_8009418C = 1;
        D_8009418D = 0;
        func_800CEA20(var_s4);
        i = 0;
        if (D_800AD208 > 0) {
            do {
                temp_s0_5 = (((((i * 4) + i) * 8) - i) * 0x10) + (u8 *)&D_802081A8;
                i += 1;
                if ((*(u16 *)((s8 *)temp_s0_5 + 0x12E)) == 0) {
                    (*(s32 *)((s8 *)temp_s0_5 + 0x84)) = 0;
                    (*(s32 *)((s8 *)temp_s0_5 + 0x88)) = 0;
                    (*(s16 *)((s8 *)temp_s0_5 + 0x3C)) = 0;
                    (*(s16 *)((s8 *)temp_s0_5 + 0x3E)) = 0;
                    (*(s16 *)((s8 *)temp_s0_5 + 0x40)) = 0;
                }
            } while (i < D_800AD208);
        }
    }
}
