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

s16 func_800302A4();
s32 func_80030D1C();
s32 func_80030D2C();
s32 func_8006F740();
s32 func_8006FEBC();
s32 func_80070280();
s32 func_800705B4();
s32 func_80070718();
s32 func_80070F20();
s32 func_80071404();
s32 func_800716F8();
extern u8 D_80093268;
extern char D_800936E0[];

void func_8006EC00(void *arg0) {
    u16 temp_v0;

    if ((M2C_FIELD(arg0, u8 *, 0x98) != 0) && (M2C_FIELD(arg0, u8 *, 0x12E) == 0) && (M2C_FIELD(arg0, u8 *, 0x9D) == 0) && (M2C_FIELD(arg0, u8 *, 0x130) == 0)) {
        temp_v0 = M2C_FIELD(arg0, u16 *, 0x24A);
        switch (temp_v0) {
        case 1:
            func_8006F740(arg0);
            return;
        case 2:
            func_8006FEBC(arg0);
            return;
        case 3:
            func_80070280(arg0);
            return;
        case 7:
            func_80070F20(arg0);
            return;
        case 8:
            func_800705B4(arg0);
            return;
        case 10:
            func_80071404(arg0);
            return;
        case 12:
            func_800716F8(arg0);
            return;
        default:
            if ((M2C_FIELD(arg0, s16 *, 0x11C) == 0xE) && (D_80093268 == 0)) {
                func_80070718(arg0);
                return;
            }
            func_80030D2C(M2C_FIELD(arg0, u8 *, 0x11F));
            func_80030D1C(0);
            M2C_FIELD(arg0, s16 *, 0x232) = func_800302A4(*(s16 *)(D_800936E0 + (M2C_FIELD(arg0, s16 *, 0x11E) * 2)), (M2C_FIELD(arg0, u16 *, 0x216) & 3) + 1, 0, 0x80, arg0 + 0xD4);
            break;
        }
    }
}
