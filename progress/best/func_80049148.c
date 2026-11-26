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

M2C_UNK func_8002FCDC(M2C_UNK, M2C_UNK, s32, void *); /* extern */
M2C_UNK func_80037FE4(s32, M2C_UNK, M2C_UNK, s32, s32); /* extern */
M2C_UNK func_80047EBC(void *);                      /* extern */
s32 func_80048B50(void *, M2C_UNK, M2C_UNK);        /* extern */
M2C_UNK func_800493F4(void *);                      /* extern */
s32 func_800494A0(s32);                             /* extern */
s32 func_80049530(s32);                             /* extern */
M2C_UNK func_80054824(void *, M2C_UNK);             /* extern */
extern u8 D_80093268;
extern u8 D_8009418C;
extern s32 D_800944B8;
extern s32 D_800BD9E0[];

int abs(int);
void func_80049148(void *arg0) {
    M2C_UNK var_a2;
    s32 temp_s0;
    s32 temp_s0_2;
    s32 temp_v0;
    s32 var_a2_2;
    s32 var_v0;
    u16 temp_v0_2;
    s32 temp;
    int temp2;
    int temp3;

    if (D_8009418C != 0) {
        var_v0 = abs(M2C_FIELD(arg0, s32 *, 0x1DC));
        D_800944B8 = (s32) M2C_FIELD(arg0, s32 *, 0x88) / (s32) (var_v0 / 5);
        if (D_80093268 == 0) {
            if (M2C_FIELD(arg0, s16 *, 0x120) != 0) {
            } else {
                goto block_7;
            }
        } else if (M2C_FIELD(arg0, s16 *, 0x216) == 0) {
block_7:
            func_80037FE4(D_800944B8, 0, 1, D_800BD9E0[M2C_FIELD(arg0, s16 *, 0x216)], 0xA);
        }
        func_80047EBC(arg0);
        temp_s0 = ((M2C_FIELD(arg0, u16 *, 0x166) << 8) - M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x138), s16 *, 0xC)) - 0x400;
        M2C_FIELD(arg0, s32 *, 0) = (s32) ((func_80049530(temp_s0) >> 4) + M2C_FIELD(arg0, s32 *, 0));
        M2C_FIELD(arg0, s32 *, 4) = (s32) ((func_800494A0(temp_s0) >> 4) + M2C_FIELD(arg0, s32 *, 4));
        if ((u32) (((M2C_FIELD(arg0, s16 *, 0x90) - temp_s0) & 0xFFF) - 0x401) < 0x7FFU) {
            if (M2C_FIELD(arg0, s16 *, 0x3C) > 0) {
                temp_s0_2 = func_80048B50(arg0, (-1), 0);
            } else {
                temp_s0_2 = func_80048B50(arg0, 1, 0);
            }
            if (M2C_FIELD(arg0, s16 *, 0x3E) > 0) {
              M2C_UNK var_a2_1;
                var_a2_1 = -1;
              temp_v0 = func_80048B50(arg0, 0, var_a2_1);
            } else {
              M2C_UNK var_a2_2_;
                var_a2_2_ = 1;
              temp_v0 = func_80048B50(arg0, 0, var_a2_2_);
            }
            
            temp2 = 0xFF & !(temp_v0 & 0xFF);
            temp = temp_s0_2 & temp2;
            if (!temp) {
                temp3 = 0xFF & !(temp_s0_2 & 0xFF);
                if (temp_v0 & temp3) {
                    M2C_FIELD(arg0, s16 *, 0x3C) = (s16) -(s16) (u16) M2C_FIELD(arg0, s16 *, 0x3C);
                } else {
                    M2C_FIELD(arg0, s16 *, 0x3C) = (s16) -(s16) (u16) M2C_FIELD(arg0, s16 *, 0x3C);
                    goto block_19;
                }
            } else {
block_19:
                M2C_FIELD(arg0, s16 *, 0x3E) = (s16) -(s16) (u16) M2C_FIELD(arg0, s16 *, 0x3E);
            }
            M2C_FIELD(arg0, s32 *, 0) = (s32) M2C_FIELD(arg0, s32 *, 0xC);
            M2C_FIELD(arg0, s32 *, 4) = (s32) M2C_FIELD(arg0, s32 *, 0x10);
            M2C_FIELD(arg0, s32 *, 8) = (s32) M2C_FIELD(arg0, s32 *, 0x14);
            temp_v0_2 = M2C_FIELD(arg0, u16 *, 0xAA) + 2;
            M2C_FIELD(arg0, u16 *, 0xAA) = temp_v0_2;
            if ((s16) temp_v0_2 >= 0x15) {
                func_8002FCDC(0x28, 0, 0x80, arg0 + 0xD4);
                func_80054824(arg0, 1);
            }
            if (M2C_FIELD(arg0, s16 *, 0x120) != 0) {
                func_800493F4(arg0);
            }
            if (M2C_FIELD(arg0, s16 *, 0xA8) == 0) {
                var_a2_2 = M2C_FIELD(arg0, s32 *, 0x88);
                if (var_a2_2 < 0) {
                    var_a2_2 += 0xF;
                }
                func_8002FCDC(0x46, 0, var_a2_2 >> 4, arg0 + 0xD4);
                M2C_FIELD(arg0, s16 *, 0xA8) = 0x14;
            }
        }
    }
}
