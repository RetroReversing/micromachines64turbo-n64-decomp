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

extern s32 D_800B2D80;
extern s32 D_800B2D98;
extern s32 D_800B2D9C;
extern char D_8021FCB0[];
extern char D_8021FCB4[];
extern char D_8021FCB8[];
extern char D_8021FCB9[];
extern char D_8021FCBA[];
extern char D_8021FCBB[];
extern char D_8021FCBC[];
extern char D_8021FCBD[];
extern char D_8021FCBE[];
extern char D_8021FCBF[];

void func_80043728(s32 arg0) {
    s32 temp_a1;
    s32 temp_a2;
    void *temp_a3;
    s32 temp;
    s32 temp2;
    s32 temp3;

    do { temp = arg0 * 0xC; } while (0);
    temp_a2 = arg0 * 0x10;
    temp_a1 = temp;
    temp_a3 = temp_a1 + D_800B2D9C;
    temp2 = D_800B2D80 + (*(s32 *)((s8 *)temp_a3 + 0));
    *(s32 *)(D_8021FCB0 + temp_a2) = temp2;
    temp3 = D_800B2D98 + (*(s32 *)((s8 *)temp_a3 + 4));
    *(s32 *)(D_8021FCB4 + temp_a2) = temp3;
    *(D_8021FCB9 + temp_a2) = 0;
    *(D_8021FCB8 + temp_a2) = 0;
    *(D_8021FCBD + temp_a2) = (*(u8 *)((s8 *)(temp_a1 + D_800B2D9C) + 9)) - 1;
    *(D_8021FCBA + temp_a2) = (*(u8 *)((s8 *)(temp_a1 + D_800B2D9C) + 0xB)) - 1;
    *(D_8021FCBB + temp_a2) = *(D_8021FCB9 + temp_a2);
    *(D_8021FCBC + temp_a2) = *(D_8021FCB8 + temp_a2);
    *(D_8021FCBE + temp_a2) = *(D_8021FCBA + temp_a2);
    *(D_8021FCBF + temp_a2) = *(D_8021FCBD + temp_a2);
}
