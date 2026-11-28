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

M2C_UNK func_8002FCDC(M2C_UNK, M2C_UNK, M2C_UNK, void *); /* extern */
M2C_UNK func_80037FE4(M2C_UNK, M2C_UNK, M2C_UNK, s32, s32); /* extern */
M2C_UNK func_80038B7C(void *);                      /* extern */
M2C_UNK func_80054190();                            /* extern */
M2C_UNK func_8005FE90(s32, s32, s32, M2C_UNK, s32); /* extern */
M2C_UNK func_800603A8(s16, s16, s16, M2C_UNK);      /* extern */
M2C_UNK func_80060BE8(void *, M2C_UNK, M2C_UNK);    /* extern */
M2C_UNK func_80061754(u8);                          /* extern */
void *func_80068BC0();                              /* extern */
M2C_UNK func_8006EE30(void *);                      /* extern */
M2C_UNK func_8006F588(void *);                      /* extern */
M2C_UNK func_800D6200(void *, s32);                 /* extern */
extern u8 D_80093268;
extern s32 D_80093278;
extern u8 D_8009418C;
extern s32 D_800BD9E0[];

int abs(int);
void func_80054824(void *arg0, s16 arg1) {
    M2C_UNK var_a0;
    s32 var_v0;
    s32 var_v0_2;
    s32 temp_v1;
    void *temp_s1;
    void *temp_v0;

    if ((M2C_FIELD(arg0, u8 *, 0x9D) == 0) && (M2C_FIELD(arg0, u8 *, 0x12C) == 0) && (D_8009418C != 0)) {
        if (M2C_FIELD(arg0, u16 *, 0x160) != 0) {
            func_80054190();
        }
        func_8006EE30(arg0);
        if (M2C_FIELD(arg0, u16 *, 0x24A) == 1) {
            func_8006F588(arg0);
        }
        M2C_FIELD(arg0, u16 *, 0x160) = 2U;
        M2C_FIELD(arg0, u8 *, 0x9D) = 1U;
        M2C_FIELD(arg0, s16 *, 0x222) = 0;
        M2C_FIELD(arg0, s16 *, 0x1FC) = 0;
        M2C_FIELD(arg0, s16 *, 0x16E) = 1;
        M2C_FIELD(arg0, s16 *, 0x170) = 0x28;
        func_80061754(M2C_FIELD(arg0, u8 *, 0x217));
        if (M2C_FIELD(arg0, s32 *, 0x1CC) == 6) {
            func_8005FE90(M2C_FIELD(arg0, s32 *, 0xD4), M2C_FIELD(arg0, s32 *, 0xD8), M2C_FIELD(arg0, s32 *, 0xDC), 0xF0, 1);
            temp_s1 = arg0 + 0xD4;
            func_800D6200(temp_s1, ((s16) M2C_FIELD(arg0, u16 *, 0x40) / 2) + 0x708);
            func_80060BE8(temp_s1, 0x1F4, 0);
            func_80060BE8(temp_s1, 0x1F4, 4);
            func_80060BE8(temp_s1, 0x1F4, 8);
            func_800603A8(M2C_FIELD(arg0, s16 *, 0xD6), M2C_FIELD(arg0, s16 *, 0xDA), M2C_FIELD(arg0, s16 *, 0xDE), 1);
            if ((D_80093278 / 10) == 3) {
                func_8002FCDC(0x34, 0, 0x80, temp_s1);
            } else {
                var_v0 = abs((s16) M2C_FIELD(arg0, u16 *, 0x40));
                var_a0 = 0x37;
                if (var_v0 >= 0x7D1) {
                    var_a0 = 0x38;
                }
                func_8002FCDC(var_a0, 0, 0x80, arg0 + 0xD4);
            }
        } else {
            temp_v1 = M2C_FIELD(arg0, u16 *, 0x11C);
            var_v0_2 = 5;
            do { if ((u32) (temp_v1 - 5) >= 2U) {
                var_v0_2 = 5;
                if ((((s16) temp_v1 == 0xA) | ((s16) temp_v1 == 0xE)) == 0) {
                    var_v0_2 = 5;
                    if ((((s16) temp_v1 == 0xF) | ((s16) temp_v1 == 0x11)) == 0) {
                        var_v0_2 = 4;
                        if (arg1 == 0x63) {
                            var_v0_2 = 7;
                        }
                    }
                }
            } } while (0);
            func_8005FE90(M2C_FIELD(arg0, s32 *, 0xD4), M2C_FIELD(arg0, s32 *, 0xD8), M2C_FIELD(arg0, s32 *, 0xDC), 0xF0, var_v0_2);
        }
        func_80038B7C(arg0);
        if (D_80093268 == 0) {
            if (M2C_FIELD(arg0, s16 *, 0x120) != 0) {

            } else {
                goto block_25;
            }
        } else if (M2C_FIELD(arg0, s16 *, 0x216) == 0) {
block_25:
            func_80037FE4(5, 1, 1, D_800BD9E0[M2C_FIELD(arg0, s16 *, 0x216)], 0xC);
        }
        temp_v0 = func_80068BC0();
        M2C_FIELD(arg0, M2C_UNK **, 0x168) = temp_v0;
        M2C_FIELD(temp_v0, s32 *, 0x10) = 0x32;
        M2C_FIELD(arg0, s16 *, 0x16C) = 5;
        M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x168), u16 *, 4) = (u16) M2C_FIELD(arg0, s16 *, 0xD6);
        M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x168), u16 *, 6) = (u16) M2C_FIELD(arg0, s16 *, 0xDA);
        M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x168), u16 *, 8) = (u16) M2C_FIELD(arg0, s16 *, 0xDE);
        M2C_FIELD(arg0, s16 *, 0x16E) = 0x1E;
    }
}
