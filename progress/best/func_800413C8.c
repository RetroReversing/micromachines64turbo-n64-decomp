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

s32 func_80041770();
s32 func_800418C4();
s32 func_80041A94();
s32 func_8004362C();
s32 func_8012FE58();
extern char D_5076EE0[];
extern char D_6043100[];
extern char D_709B380[];
extern s32 D_80093278;
extern u8 D_80094280;
extern s32 D_80094284;
extern s32 D_80094288;
extern s32 D_8009428C;
extern char D_80094290[];
extern char D_80094294[];
extern char D_80094298[];
extern char D_800942E4[];
extern s32 D_800B2D6C;
extern s32 D_800B2D7C;
extern s8 D_800B2D94;
extern s32 D_800B2DA0;
extern s32 D_800B2E08;
extern struct { u16 value; } D_801DD940;
extern s16 D_801DD9E8;
extern s16 D_801DDF7C;
extern struct { u16 value; } D_801DE136;
extern char D_80A96A0[];
extern char D_906FD60[];
extern char D_A08C010[];
extern char D_B06AA1F0[];
extern char D_B072A900[];
extern char D_B0776810[];
extern char D_B081D830[];
extern char D_B08CE670[];
extern char D_B09431D0[];
extern char D_B09DA0A0[];
extern char D_D078780[];

void func_800413C8(s8 arg0, s32 arg1) {
    __typeof__(D_80093278) mode;
    u8 temp_s0;
    s32 temp_v0;
    u8 temp_v0_2;
    u8 temp_v1;
    s32 var_v0;
    s32 var_v0_entry;
    s32 var_v1;
    u8 var_v1_2;
    u8 var_v1_4;
    u8 var_v1_5;

    (*(s32 **)((s8 *)D_80094298 + 0)) = (void *) (((s32) &D_5076EE0 & 0xFFFFFF) + D_B06AA1F0);
    (*(s32 **)((s8 *)D_80094298 + 0xC)) = (void *) (((s32) &D_6043100 & 0xFFFFFF) + D_B072A900);
    (*(s32 **)((s8 *)D_80094298 + 0x18)) = (void *) (((s32) &D_709B380 & 0xFFFFFF) + D_B0776810);
    (*(s32 **)((s8 *)D_80094298 + 0x24)) = (void *) (((s32) &D_80A96A0 & 0xFFFFFF) + D_B081D830);
    (*(s32 **)((s8 *)D_80094298 + 0x30)) = (void *) (((s32) &D_906FD60 & 0xFFFFFF) + D_B08CE670);
    (*(s32 **)((s8 *)D_80094298 + 0x3C)) = (void *) (((s32) &D_A08C010 & 0xFFFFFF) + D_B09431D0);
    (*(s32 **)((s8 *)D_80094298 + 0x48)) = (void *) (((s32) &D_D078780 & 0xFFFFFF) + D_B09DA0A0);
    temp_s0 = arg0 & 0xFF;
    temp_v0 = temp_s0 * 0xC;
    *(s32 *)(D_80094294 + temp_v0) = *(s32 *)(D_80094298 + temp_v0);
    D_800B2E08 = *(s32 *)(D_80094290 + temp_v0);
    D_800B2D7C = *(s32 *)(D_80094294 + temp_v0);
    D_800B2DA0 = *(s32 *)(D_80094298 + temp_v0);
    D_80094280 = *(D_800942E4 + temp_s0);
    D_800B2D94 = arg0;
    func_800418C4(0xFFFFFF, D_80094298);
    func_80041770(arg1 & 0xFF);
    func_80041A94();
    if (temp_s0 == 6)
    {
        D_80094284 = 1;
        D_8009428C = D_800B2D6C - 1;
    }
    else
    {
        D_80094284 = -1;
        D_8009428C = 0;
    }
    func_8012FE58();
    temp_v1 = arg0 & 0xFF;
    var_v0_entry = temp_v1;
    var_v0_entry ^= 1;
    if (temp_v1 == 1)
    {
        temp_v0_2 = arg1 & 0xFF;
        var_v1_2 = arg0 & 0xFF;
        if (((temp_v0_2 == 2) | (temp_v0_2 == 4)) != 0)
        {
            func_8004362C();
            var_v1_2 = arg0 & 0xFF;
        }
        var_v1 = var_v1_2 ^ 1;
    }
    if (((arg1 & 0xFF) == 4) & (var_v0_entry == 0))
    {
        D_801DD9E8 = 0;
    }
    if (((arg0 & 0xFF) == 6) & ((arg1 & 0xFF) == 5))
    {
        D_801DD940.value -= 1;
    }
    if (((arg0 & 0xFF) == 6) & ((arg1 & 0xFF) == 6))
    {
        D_801DD940.value -= 1;
    }
    var_v1_4 = arg0 & 0xFF;
    if ((var_v1_4 == 6) & ((arg1 & 0xFF) == 1))
    {
        D_801DE136.value -= 1;
    }
    else
    {
    }
    var_v1_5 = arg0 & 0xFF;
    if ((var_v1_5 == 6) & ((arg1 & 0xFF) == 4))
    {
        D_801DD940.value -= 1;
    }
    var_v0_entry = -1;
    do { { mode = D_80093278; } } while (0);
    if (mode == 0x21)
    {
        D_80094288 = 0xAC;
    }
    
    if (D_80093278 == 0x37)
    {
        D_801DDF7C = 0;
    }
}
