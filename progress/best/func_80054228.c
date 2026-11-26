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

s32 func_8003DA10(void *, void *);              /* extern */
s32 func_8003E854(void *);                      /* extern */
s32 func_80054440();                            /* extern */
s32 func_800546D0(void *);                          /* extern */
s32 func_80068BF8(void *);                      /* extern */
s32 func_800D07F8(s32, s32 *, s16);     /* extern */
s32 func_800E4640(s32 *, s32, s32, s32);    /* extern */
extern s32 D_80093264;
extern s32 D_800AD1A8;
extern s32 D_800AD208;
extern u8 D_800B8656;
extern s8 D_80100669;
extern s32 D_80125280;
extern s32 D_801252F4;
extern s32 func_80054B20;

void func_80054228(void *arg0) {
    s32 temp_v1_2;
    s32 temp_v1;
    s32 var_a1;
    s32 var_a2;
    s32 var_a3;
    u16 temp_v0;
    void *temp_v0_2;

    temp_v0 = (*(u16 *)((s8 *)arg0 + 0x16E)) - 1;
    (*(u16 *)((s8 *)arg0 + 0x16E)) = temp_v0;
    if ((s16) temp_v0 >= 3) {
        temp_v0_2 = (*(s32 **)((s8 *)arg0 + 0x168));
        temp_v1 = (*(s16 *)((s8 *)arg0 + 0x16C)) + (*(s32 *)((s8 *)temp_v0_2 + 0x10));
        (*(s32 *)((s8 *)temp_v0_2 + 0x10)) = temp_v1;
        if (temp_v1 >= 0x65) {
            (*(s16 *)((s8 *)arg0 + 0x16C)) = -4;
        }
    } else {
        temp_v1_2 = (s16) (*(u16 *)((s8 *)arg0 + 0x16E));
        if (temp_v1_2 == 2) {
            func_80068BF8((*(s32 **)((s8 *)arg0 + 0x168)));
        } else if (temp_v1_2 == 1) {
            if ((*(s16 *)((s8 *)arg0 + 0x216)) == D_800AD1A8) {
                (*(u16 *)((s8 *)arg0 + 0xCE)) = (u16) ((*(u16 *)((s8 *)arg0 + 0xCE)) + 1);
            }
            if (func_800546D0(arg0) & 0xFF) {
                (*(s16 *)((s8 *)arg0 + 0x132)) = 0;
                goto block_15;
            }
            if (D_80093264 == 1) {
                (*(u16 *)((s8 *)arg0 + 0x16E)) = 2U;
                D_800B8656 = 1;
            } else {
                (*(s16 *)((s8 *)arg0 + 0x132)) = 0;
block_15:
                if (D_800B8656 != 0) {
                    func_80054440();
                    D_80100669 = 1;
                    D_800B8656 = 0;
                } else {
                    func_8003E854(arg0);
                    if ((*(s16 *)((s8 *)arg0 + 0x216)) == D_800AD1A8) {
                        (*(s16 *)((s8 *)&D_801252F4 + 0)) = 0x3E8;
                        (*(s8 *)((s8 *)&D_801252F4 + (-0xC))) = 1;
                        func_8003DA10(arg0 + 0xD4, arg0 + 0xF4);
                        (*(s8 *)((s8 *)&D_801252F4 + (-0xD))) = 0;
                        var_a1 = (*(s32 *)((s8 *)arg0 + 0));
                        if (var_a1 < 0) {
                            var_a1 += 0xFF;
                        }
                        var_a2 = (*(s32 *)((s8 *)arg0 + 4));
                        if (var_a2 < 0) {
                            var_a2 += 0xFF;
                        }
                        var_a3 = (*(s32 *)((s8 *)arg0 + 8));
                        func_800E4640(&D_80125280, var_a1 >> 8, var_a2 >> 8, var_a3 / 0x100);
                    } else if ((*(s16 *)((s8 *)arg0 + 0x216)) < D_800AD208) {
                        D_80100669 = 1;
                    }
                }
            }
        }
    }
    if ((s16) (*(u16 *)((s8 *)arg0 + 0x16E)) <= 0) {
        if ((*(u8 *)((s8 *)arg0 + 0x12E)) == 0) {
            func_800D07F8(2, &func_80054B20, (*(s16 *)((s8 *)arg0 + 0x216)));
            (*(s16 *)((s8 *)arg0 + 0x160)) = 0;
            return;
        }
        (*(s8 *)((s8 *)arg0 + 0x12C)) = 1;
        (*(s8 *)((s8 *)arg0 + 0x9D)) = 0;
        (*(s16 *)((s8 *)arg0 + 0x160)) = 0;
    }
}
