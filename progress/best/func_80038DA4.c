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
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O1, tried by autopilot */

extern short D_802082DC;
s16 func_80038BAC();
s32 func_80039244();
s32 func_80039454();
extern u8 D_80093268;
extern char D_80093BA0[];
extern void *D_80096A0C;
extern s8 D_800B2820;
extern s32 D_800B285C;

void func_80038DA4(void *arg0) {
    void *p80096A0C;
    s32 var_v1;
    s32 temp_v0_2;
    u8 temp_v0;
    void *var_a1;
    char *__base_D_80093BA0;
    int temp;

    __base_D_80093BA0 = D_80093BA0;

    D_800B2820 = 0;
    p80096A0C = D_80096A0C;
    temp_v0 = (*(u8 *)((s8 *)p80096A0C + 0x70));
    if (((temp_v0 == 0xB) | (temp_v0 == 7)) != 0) {
void *__branch_p80096A0C;

        D_800B2820 = 1;
        if ((D_80093268 != 0) && ((*(s16 *)((s8 *)arg0 + 0x216)) == 1)) {
            __branch_p80096A0C = D_80096A0C;
            var_a1 = (D_802082DC * 0x510) + 0xA8 + __branch_p80096A0C;
            var_v1 = (*(s16 *)((s8 *)D_802082DC + (-0x18)));
        } else {
            do {
                temp = ((*(s16 *)((s8 *)arg0 + 0x134)) * 0x510) + 0xA8;
                __branch_p80096A0C = D_80096A0C;
                var_a1 = temp + __branch_p80096A0C;
            } while (0);
            var_v1 = (*(s16 *)((s8 *)arg0 + 0x11C));
        }
        var_a1 += ((var_v1 * 0xC) + 0x39A);
        (*(s32 *)((s8 *)arg0 + 0x1EC)) = (s32) (*(u8 *)((s8 *)var_a1 + 1));
        (*(s32 *)((s8 *)arg0 + 0x1DC)) = (s32) ((*(u8 *)((s8 *)var_a1 + 2)) * 0x64);
        (*(s32 *)((s8 *)arg0 + 0x1D0)) = (s32) ((*(u8 *)((s8 *)var_a1 + 3)) * 0xA);
        (*(s32 *)((s8 *)arg0 + 0x1D4)) = (s32) ((*(u8 *)((s8 *)var_a1 + 4)) * 4);
        (*(s16 *)((s8 *)arg0 + 0x1E4)) = (s16) (*(u8 *)((s8 *)var_a1 + 5));
        (*(s32 *)((s8 *)arg0 + 0x1D8)) = (s32) ((*(u8 *)((s8 *)var_a1 + 6)) * 4);
        (*(s32 *)((s8 *)arg0 + 0x1E8)) = (s32) (*(u8 *)((s8 *)var_a1 + 7));
        (*(s32 *)((s8 *)arg0 + 0x1F0)) = (s32) ((*(u8 *)((s8 *)var_a1 + 8)) * 0x1E);
        (*(s32 *)((s8 *)arg0 + 0x1E0)) = (s32) ((s32) ((*(s16 *)((s8 *)((var_v1 * 0x14) + __base_D_80093BA0) + 8)) * D_800B285C) / 4096);
        (*(s32 *)((s8 *)arg0 + 0x208)) = (s32) (*(s32 *)((s8 *)arg0 + 0x1E8));
        (*(s32 *)((s8 *)arg0 + 0x204)) = (s32) (*(s32 *)((s8 *)arg0 + 0x1D4));
        (*(s32 *)((s8 *)arg0 + 0x20C)) = (s32) (*(s32 *)((s8 *)arg0 + 0x1DC));
        (*(s32 *)((s8 *)arg0 + 0x210)) = (s32) (*(s32 *)((s8 *)arg0 + 0x1EC));
        return;
    }
    (*(s16 *)((s8 *)arg0 + 0x122)) = func_80038BAC(arg0);
    func_80039244(arg0);
    if ((*(s16 *)((s8 *)arg0 + 0x120)) != 0) {
        func_80039454(arg0, (*(s16 *)((s8 *)arg0 + 0x122)));
    }
    (*(s32 *)((s8 *)arg0 + 0x204)) = (s32) (*(s32 *)((s8 *)arg0 + 0x1D4));
    if ((*(u8 *)((s8 *)((D_80096A0C + (*(s16 *)((s8 *)arg0 + 0x216))) + ((*(s16 *)((s8 *)arg0 + 0x216)) * 0xF)) + 0x298D)) != 0) {
        temp_v0_2 = (*(s32 *)((s8 *)arg0 + 0x1D4)) * 2;
        (*(s32 *)((s8 *)arg0 + 0x1D4)) = temp_v0_2;
        (*(s32 *)((s8 *)arg0 + 0x204)) = temp_v0_2;
    }
}
