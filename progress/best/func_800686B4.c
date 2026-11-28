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

s32 func_800579AC(s32 *, s32, s32, s32, s32, s32, s32, s32); /* extern */
s32 func_80057B60(s32 *, s32 *, s32); /* extern */
s32 func_80059360(s32 *, s32 *);        /* extern */
s32 func_8006862C(s32);                         /* extern */
s32 *func_800EA908(s32);                    /* extern */
s32 sprintf(s32 *, s32 *, s32);         /* extern */
extern s32 D_800271D0;
extern void *D_80096A0C;
extern void *D_800AD1E4;
extern s32 D_800BD930;
extern s32 D_800BD950;
extern s32 D_800BD970;

s32 func_800686B4(s32 arg0_in) {
  s32 arg0;
    u8 held_1 = 1;
    void **__base_D_800AD1E4;
    s32 temp_a0;
    s32 var_s4;
    s32 var_v0;
    u32 temp_v1;
    u32 var_s3;
    u8 temp_v0;
    void *temp_v0_2;
    void *temp_v1_2;
    void *temp_v1_3;
    void *temp_v1_4;
    void *temp_v1_5;
    void *temp_v1_6;
    void *temp_v1_7;
    void *temp_v1_8;
    void *temp_v1_9;
    int temp;
  arg0 = arg0_in;
  arg0_in = 0;

    { var_s4 = 1; }
    temp_a0 = func_8006862C(0);
    temp_v0 = (*(u8 *)((s8 *)D_80096A0C + 0x70));
    switch ((u32)temp_v0) {
    case 2:
        var_s3 = 1;
        break;
    case 3:
        var_s3 = 1;
        break;
    case 4:
        var_s3 = 1;
        break;
    case 11:
        var_s3 = 1;
        break;
    case 8:
        var_s3 = 2;
        break;
    case 9:
        var_s3 = (u8) (*(u8 *)((s8 *)D_80096A0C + 0x6E)) >> 1;
        break;
    default:
        var_s4 = (u32) (*(u8 *)((s8 *)D_80096A0C + 0x6E));
        break;
    }
    do { temp_v1 = var_s4 & 0xFF;
    if (held_1) {
        temp = 1 & -((u32) (temp_a0 & 0xFF) >= temp_v1);
        var_s4 = temp;
    } else if ((u32) (temp_a0 & 0xFF) >= temp_v1) {
        { var_s4 = 1; }
    }
    { var_v0 = var_s4 & 0xFF; } } while (0);
    do { if (var_v0 == 0) {
        func_800579AC(&D_800BD930, 1, 1, 1, -0xA0, -0x66, 0x140, 0x90);
        func_800579AC(&D_800BD950, 3, 1, 2, -0xA0, -0x84, 0x140, 0x90);
        if ((var_s3 & 0xFF) == 1) {
            func_80059360(&D_800BD970, &D_800271D0);
        } else {
            sprintf(&D_800BD970, func_800EA908(0x4A), var_s3 & 0xFF);
            if (arg0 & 0xFF) {
                func_80057B60(func_800EA908(0x4B), &D_800BD950, 0);
            }
        }
        func_80057B60(&D_800BD970, &D_800BD930, 0);
        { var_v0 = var_s4 & 0xFF; }
        if (!(arg0 & 0xFF)) {
            __base_D_800AD1E4 = &D_800AD1E4;
            { void **__fence___base_D_800AD1E4; do { __fence___base_D_800AD1E4 = __base_D_800AD1E4; } while (0); temp_v1_2 = (*__fence___base_D_800AD1E4); }
            (*__base_D_800AD1E4) = temp_v1_2 + 8;
            (*(s32 *)((s8 *)temp_v1_2 + 0)) = 0xE7000000;
            (*(s32 *)((s8 *)temp_v1_2 + 4)) = 0;
            temp_v1_3 = (*__base_D_800AD1E4);
            (*__base_D_800AD1E4) = temp_v1_3 + 8;
            (*(s32 *)((s8 *)temp_v1_3 + 0)) = 0xB6000000;
            (*(s32 *)((s8 *)temp_v1_3 + 4)) = 1;
            temp_v1_4 = (*__base_D_800AD1E4);
            (*__base_D_800AD1E4) = temp_v1_4 + 8;
            (*(s32 *)((s8 *)temp_v1_4 + 0)) = 0xFCFFFFFF;
            (*(s32 *)((s8 *)temp_v1_4 + 4)) = 0xFFFDF6FB;
            temp_v1_5 = (*__base_D_800AD1E4);
            (*__base_D_800AD1E4) = temp_v1_5 + 8;
            (*(s32 *)((s8 *)temp_v1_5 + 0)) = 0xB900031D;
            (*(s32 *)((s8 *)temp_v1_5 + 4)) = 0x5041C8;
            temp_v1_6 = (*__base_D_800AD1E4);
            (*__base_D_800AD1E4) = temp_v1_6 + 8;
            (*(s32 *)((s8 *)temp_v1_6 + 0)) = 0xFA000000;
            (*(s32 *)((s8 *)temp_v1_6 + 4)) = 0xAA;
            temp_v1_7 = (*__base_D_800AD1E4);
            (*__base_D_800AD1E4) = temp_v1_7 + 8;
            (*(s32 *)((s8 *)temp_v1_7 + 0)) = 0xF65003C0;
            (*(s32 *)((s8 *)temp_v1_7 + 4)) = 0;
            temp_v0_2 = (*__base_D_800AD1E4);
            (*__base_D_800AD1E4) = temp_v0_2 + 8;
            (*(s32 *)((s8 *)temp_v0_2 + 0)) = 0xE7000000;
            (*(s32 *)((s8 *)temp_v0_2 + 4)) = 0;
            temp_v1_8 = (*__base_D_800AD1E4);
            (*__base_D_800AD1E4) = temp_v1_8 + 8;
            (*(s32 *)((s8 *)temp_v1_8 + 0)) = 0xB7000000;
            (*(s32 *)((s8 *)temp_v1_8 + 4)) = 1;
            temp_v1_9 = (*__base_D_800AD1E4);
            (*__base_D_800AD1E4) = temp_v1_9 + 8;
            (*(s32 *)((s8 *)temp_v1_9 + 0)) = 0xB900031D;
            (*(s32 *)((s8 *)temp_v1_9 + 4)) = 0x552078;
            { var_v0 = var_s4 & 0xFF; }
        }
    } } while (0);
    return var_v0;
}
