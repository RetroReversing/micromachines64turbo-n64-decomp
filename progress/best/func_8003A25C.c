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

M2C_UNK func_80038DA4(s8 *);                        /* extern */
M2C_UNK func_8003EE04(void *, M2C_UNK *, s16, s16); /* extern */
M2C_UNK func_80040F2C(s8 *, M2C_UNK);               /* extern */
M2C_UNK func_80044A68(s16, M2C_UNK);                /* extern */
s16 func_80044D48(); /* extern */
s32 func_800494A0(s32);                             /* extern */
s32 func_80049530(s32);                             /* extern */
s32 func_800495C0(s32);                             /* extern */
s32 func_8006D8A8(u16, M2C_UNK, M2C_UNK);           /* extern */
M2C_UNK func_80071B70();                            /* extern */
M2C_UNK func_800CEE1C(void *, M2C_UNK);             /* extern */
extern s32 D_80093264;
extern u8 D_80093268;
extern s32 D_80093270;
extern s32 D_80093274;
extern u8 D_80093284;
extern M2C_UNK D_80094010;
extern s32 D_80094024;
extern s32 D_80094028;
extern s32 D_8009402C;
extern M2C_UNK D_8009415C;
extern M2C_UNK D_80094164;
extern s16 D_8009416C;
extern s16 D_8009417C;
extern s8 D_8009418C;
extern s8 D_8009418D;
extern s32 D_80094190;
extern M2C_UNK D_800941D4;
extern M2C_UNK D_800941DC;
extern M2C_UNK D_800958D0;
extern void *D_80096A0C;
extern s32 D_800974B0;
extern s32 D_800974B4;
extern s32 D_800AD1A8;
extern s8 D_800B2829;
extern s32 D_800B282C;
extern s32 D_800B2850;
extern s32 D_800B2854;
extern s32 D_800B285C;
extern s32 D_800B28B4;
extern M2C_UNK D_800B2CD8;
extern s32 D_800B2CE8;
extern M2C_UNK D_800B3010;
extern s8 D_800B8656;
extern M2C_UNK D_802081A8;

struct __rows_D_80096A0C_10 { char pad[0x2980]; struct { char p0[0xa]; u8 ma; u8 mb; char pc[0x4]; } e[1]; };
void func_8003A25C(void) {
    M2C_UNK var_a1;
    s32 temp_v0_2;
    
    s32 var_s2;
    s32 temp_s0;
    s32 temp_s0_2;
    s32 temp_v0_3;
    s32 var_a0_3;
    s32 var_s1;
    s32 var_v0;
    s8 *var_a0;
    s32 var_a0_4;
    u32 var_v1;
    s32 temp_s3;
    s32 var_s0;
    s32 var_v0_3;
    void *var_a0_2;
void *__repair_phase_var_a0_2;
    void *var_v0_2;
    int temp;

    D_800B285C = *((M2C_UNK *)((s8 *)&D_80094010 + (M2C_FIELD(D_80096A0C, s16 *, 0x34C0) * 4)));
    D_80094024 = 0;
    D_80094028 = 0;
    D_8009402C = 2;
    /*__repair_loop_weight*/do {do { var_s2 = 0; } while (0);} while (0);
    if (var_s2 < D_80093274)
    {
        do
        {
            var_s1 = (s32)((u8 *)&D_802081A8 + var_s2 * 0x270);
            var_a0 = ((s8 *) var_s1);
            var_v1 = 0;
loop_3:
            *var_a0 = 0;
            var_v1 += 1;
            var_a0 += 1;
            if (var_v1 < 0x270U)
            {
                goto loop_3;
            }
            M2C_FIELD(((s8 *) var_s1), s16 *, 0x216) = var_s2;
            if (D_80093268 != 0)
            {
                var_v0_2 = D_80096A0C;
            }
            else
            {
                s32 slot = var_s2 * 0x10;
                void *base = D_80096A0C;
                var_v0_2 = base + slot;
            }
            temp_s3 = M2C_FIELD(var_v0_2, u8 *, 0x298C);
            M2C_FIELD(((s8 *) var_s1), u16 *, 0x11C) = (u16) *(u16 *)((temp_s3 * 2) + (u8 *)&D_800B2CD8);
            M2C_FIELD(((s8 *) var_s1), s16 *, 0x11E) = (s16) temp_s3;
            if (D_80093284 != 0)
            {
                M2C_FIELD(((s8 *) var_s1), s16 *, 0x134) = 0;
                goto block_13;
            }
            if (var_s2 < D_80093270)
            {
                M2C_FIELD(((s8 *) var_s1), s16 *, 0x120) = 0;
                M2C_FIELD(((s8 *) var_s1), s16 *, 0x134) = (s16) (((struct __rows_D_80096A0C_10 *)D_80096A0C)->e[var_s2].ma);
            }
            else if (D_80093268 == 0)
            {
                M2C_FIELD(((s8 *) var_s1), s16 *, 0x120) = 1;
            }
            else
            {
block_13:
                M2C_FIELD(((s8 *) var_s1), s16 *, 0x120) = 0;
            }
            M2C_FIELD(((s8 *) var_s1), s16 *, 0xCA) = 0;
            M2C_FIELD(((s8 *) var_s1), s16 *, 0xCC) = 0;
            M2C_FIELD(((s8 *) var_s1), s16 *, 0xCE) = 0;
            M2C_FIELD(((s8 *) var_s1), s32 *, 0xD4) = 0;
            M2C_FIELD(((s8 *) var_s1), s32 *, 0xD8) = 0;
            M2C_FIELD(((s8 *) var_s1), s32 *, 0xDC) = -5;
            M2C_FIELD(((s8 *) var_s1), s16 *, 0xC2) = 0;
            M2C_FIELD(((s8 *) var_s1), s16 *, 0xC4) = 0;
            M2C_FIELD(((s8 *) var_s1), s16 *, 0xC6) = 0;
            if (D_80093268 != 0)
            {
                s32 var_a2_a1;
                var_a2_a1 = D_8009416C;
                temp_v0_2 = D_8009417C;
                var_a0_2 = (var_s2 * 0x270) + (u8 *)&D_802081A8;
              func_8003EE04(var_a0_2, &D_800B3010, var_a2_a1, temp_v0_2);
            }
            else
            {
                s32 var_a2_a2;
                if (D_80093264 == 1)
                {
                    var_a0_3 = (var_s2 << 2) + var_s2;
                    var_a0_3 <<= 3;
                    var_a0_3 -= var_s2;
                    var_a0_3 <<= 4;
                    temp = var_s2 & 7;
                    var_v0_3 = temp;
                    var_a2_a2 = (&D_8009416C)[var_v0_3];
                }
                else
                {
                    var_a0_3 = (var_s2 << 2) + var_s2;
                    var_a0_3 <<= 3;
                    var_a0_3 -= var_s2;
                    var_a0_3 <<= 4;
                    var_v0_3 = *((u8 *)((s8 *)&D_800941DC + (var_s2 & 7)));
                    var_a2_a2 = (&D_8009416C)[var_v0_3];
                }
                __repair_phase_var_a0_2 = var_a0_3 + (u8 *)&D_802081A8;
                temp_v0_2 = (&D_8009417C)[var_v0_3];
              func_8003EE04(__repair_phase_var_a0_2, &D_800B3010, var_a2_a2, temp_v0_2);
            }
            M2C_FIELD(((s8 *) var_s1), s32 *, 0x138) = (s32) M2C_FIELD(((s8 *) var_s1), s32 *, 0x108);
            M2C_FIELD(((s8 *) var_s1), s32 *, 0xD4) = (s32) ((s32) M2C_FIELD(((s8 *) var_s1), s32 *, 0) / 256);
            M2C_FIELD(((s8 *) var_s1), s32 *, 0xD8) = (s32) ((s32) M2C_FIELD(((s8 *) var_s1), s32 *, 4) / 256);
            M2C_FIELD(((s8 *) var_s1), s32 *, 0xDC) = (s32) ((s32) M2C_FIELD(((s8 *) var_s1), s32 *, 8) / 256);
            if ((D_80093268 != 0) & (var_s2 > 0))
            {
              var_s0 = 8;
            }
            else
            {
                var_s0 = (((struct __rows_D_80096A0C_10 *)D_80096A0C)->e[var_s2].mb);
            }
            M2C_FIELD(((s8 *) var_s1), s16 *, 0x136) = (s16) var_s0;
            if (D_80093274 < 2)
            {
                M2C_FIELD(((s8 *) var_s1), s16 *, 0x92) = func_80044D48(*(u16 *)((temp_s3 * 2) + (u8 *)&D_8009415C), &D_800941D4, &D_800941D4, var_s0 & 0xFFFF, 0, 1);
            }
            else
            {
                M2C_FIELD(((s8 *) var_s1), s16 *, 0x92) = -1;
            }
            if (D_80093284 != 0)
            {
                var_a0_4 = *(u16 *)((temp_s3 * 2) + (u8 *)&D_8009415C);
            }
            else
            {
                var_a0_4 = *((u16 *)((s8 *)&D_80094164 + (temp_s3 * 2)));
            }
            M2C_FIELD(((s8 *) var_s1), s16 *, 0x94) = func_80044D48(var_a0_4, &D_800941D4, &D_800941D4, var_s0 & 0xFFFF, 0, 1);
            func_80044A68(M2C_FIELD(((s8 *) var_s1), s16 *, 0x94), 0);
            M2C_FIELD(((s8 *) var_s1), u16 *, 0x5C) = (u16) M2C_FIELD(&D_800958D0, u16 *, 0);
            M2C_FIELD(((s8 *) var_s1), u16 *, 0x5E) = (u16) M2C_FIELD(&D_800958D0, u16 *, 2);
            M2C_FIELD(((s8 *) var_s1), u16 *, 0x60) = (u16) M2C_FIELD(&D_800958D0, u16 *, 4);
            M2C_FIELD(((s8 *) var_s1), u16 *, 0x62) = (u16) M2C_FIELD(&D_800958D0, u16 *, 6);
            M2C_FIELD(((s8 *) var_s1), u16 *, 0x64) = (u16) M2C_FIELD(&D_800958D0, u16 *, 8);
            M2C_FIELD(((s8 *) var_s1), u16 *, 0x66) = (u16) M2C_FIELD(&D_800958D0, u16 *, 0xA);
            M2C_FIELD(((s8 *) var_s1), u16 *, 0x68) = (u16) M2C_FIELD(&D_800958D0, u16 *, 0xC);
            M2C_FIELD(((s8 *) var_s1), u16 *, 0x6A) = (u16) M2C_FIELD(&D_800958D0, u16 *, 0xE);
            M2C_FIELD(((s8 *) var_s1), u16 *, 0x6C) = (u16) M2C_FIELD(&D_800958D0, u16 *, 0x10);
            M2C_FIELD(((s8 *) var_s1), s32 *, 0x70) = 0;
            M2C_FIELD(((s8 *) var_s1), s32 *, 0x74) = 0;
            M2C_FIELD(((s8 *) var_s1), s32 *, 0x78) = 0;
            M2C_FIELD(((s8 *) var_s1), s8 *, 0xF0) = 0;
            M2C_FIELD(((s8 *) var_s1), s8 *, 0x99) = 1;
            M2C_FIELD(((s8 *) var_s1), s8 *, 0x98) = 1;
            M2C_FIELD(((s8 *) var_s1), s32 *, 0xEC) = func_8006D8A8(*(u16 *)((temp_s3 * 2) + (u8 *)&D_800B2CD8), 0x4B, 0x4B);
            M2C_FIELD(((s8 *) var_s1), s16 *, 0x13C) = 0;
            M2C_FIELD(((s8 *) var_s1), s16 *, 0x13E) = 0;
            M2C_FIELD(((s8 *) var_s1), s16 *, 0x142) = 0;
            func_800CEE1C(((s8 *) var_s1) + 0x148, 0);
            M2C_FIELD(((s8 *) var_s1), s16 *, 0x13C) = -1;
            M2C_FIELD(((s8 *) var_s1), s16 *, 0x162) = 0;
            M2C_FIELD(((s8 *) var_s1), s16 *, 0x164) = 0;
            M2C_FIELD(((s8 *) var_s1), s16 *, 0x160) = 0;
            M2C_FIELD(((s8 *) var_s1), s16 *, 0xBE) = 0x3E8;
            M2C_FIELD(((s8 *) var_s1), s16 *, 0xC0) = 0;
            M2C_FIELD(((s8 *) var_s1), s16 *, 0x126) = 0;
            M2C_FIELD(((s8 *) var_s1), s16 *, 0x128) = 0;
            M2C_FIELD(((s8 *) var_s1), s16 *, 0x124) = 0x1000;
            func_80038DA4(((s8 *) var_s1));
            M2C_FIELD(((s8 *) var_s1), s32 *, 0xAC) = 0x1ADB0;
            M2C_FIELD(((s8 *) var_s1), s32 *, 0x8C) = 0;
            M2C_FIELD(((s8 *) var_s1), s16 *, 0x1FC) = 0;
            M2C_FIELD(((s8 *) var_s1), s32 *, 0x1F4) = (s32) D_80094190;
            M2C_FIELD(((s8 *) var_s1), s32 *, 0x1F8) = (s32) D_80094190;
            M2C_FIELD(((s8 *) var_s1), s16 *, 0x96) = 0;
            temp_v0_3 = M2C_FIELD(((s8 *) var_s1), s32 *, 0x1D0);
            M2C_FIELD(((s8 *) var_s1), s32 *, 0x200) = (s32) (temp_v0_3 * temp_v0_3);
            M2C_FIELD(((s8 *) var_s1), s16 *, 0x24A) = 0;
            M2C_FIELD(((s8 *) var_s1), s8 *, 0x24C) = 0;
            M2C_FIELD(((s8 *) var_s1), s8 *, 0x9A) = 0;
            M2C_FIELD(((s8 *) var_s1), s8 *, 0x12C) = 0;
            M2C_FIELD(((s8 *) var_s1), s8 *, 0x12D) = 0;
            M2C_FIELD(((s8 *) var_s1), s8 *, 0x130) = 0;
            M2C_FIELD(((s8 *) var_s1), s8 *, 0x12E) = 0;
            M2C_FIELD(((s8 *) var_s1), s8 *, 0x12F) = 0;
            M2C_FIELD(((s8 *) var_s1), s8 *, 0x9D) = 0;
            M2C_FIELD(((s8 *) var_s1), s8 *, 0x9F) = 0;
            M2C_FIELD(((s8 *) var_s1), s8 *, 0x9C) = 0;
            M2C_FIELD(((s8 *) var_s1), s8 *, 0xA0) = 0;
            M2C_FIELD(((s8 *) var_s1), s16 *, 0xB6) = 0;
            M2C_FIELD(((s8 *) var_s1), s16 *, 0xB8) = 0;
            M2C_FIELD(((s8 *) var_s1), s16 *, 0x132) = 0;
            M2C_FIELD(((s8 *) var_s1), s16 *, 0xA6) = 0;
            M2C_FIELD(((s8 *) var_s1), s16 *, 0xAA) = 0;
            M2C_FIELD(((s8 *) var_s1), s16 *, 0x21C) = -1;
            M2C_FIELD(((s8 *) var_s1), s32 *, 0x224) = 0;
            M2C_FIELD(((s8 *) var_s1), s16 *, 0x228) = 1;
            M2C_FIELD(((s8 *) var_s1), s16 *, 0x232) = -1;
            M2C_FIELD(((s8 *) var_s1), s16 *, 0x234) = -1;
            M2C_FIELD(((s8 *) var_s1), s16 *, 0x238) = -1;
            M2C_FIELD(((s8 *) var_s1), s8 *, 0x22A) = 0;
            M2C_FIELD(((s8 *) var_s1), s16 *, 0x236) = -1;
            M2C_FIELD(((s8 *) var_s1), s32 *, 0x218) = 0;
            if (D_80093268 != 0 && M2C_FIELD((s8 *)var_s1, s16 *, 0x216) > 0)
                func_80040F2C((s8 *)var_s1, -1);
            else
                func_80040F2C((s8 *)var_s1, 0);
            var_s2 += 1;
            M2C_FIELD(((s8 *) var_s1), s32 *, 0x23C) = 0;
            M2C_FIELD(((s8 *) var_s1), s32 *, 0x240) = 0x7FFFFFFF;
            M2C_FIELD(((s8 *) var_s1), s32 *, 0x244) = 0x7FFFFFFF;
            var_v0 = var_s2 * 4;
        } while (var_s2 < D_80093274);
    }
    func_80071B70();
    D_800B8656 = 0;
    D_8009418C = 1;
    D_8009418D = 0;
    if (D_80093264 == 1)
    {
        D_800AD1A8 = -1;
    }
    else
    {
        D_800AD1A8 = 0;
    }
    if (D_800974B4 < 0x190)
    {
      var_s1 = 0x190;
    }
    else
    {
        var_s1 = D_800974B4;
    }
    temp_s0 = func_800494A0(D_800974B0);
    D_800B2850 = (s32) (temp_s0 * 0xC) / func_800495C0(var_s1);
    temp_s0_2 = func_80049530(D_800974B0);
    D_800B2854 = (s32) ((-temp_s0_2) * 0xC) / func_800495C0(var_s1);
    D_800B2CE8 = 0;
    D_800B28B4 = 0;
    D_800B2829 = 1;
    D_800B282C = 0;
}
