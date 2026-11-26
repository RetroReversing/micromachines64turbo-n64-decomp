/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O1, tried by autopilot */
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

extern s32 D_20640A0;
extern s8 D_800FFCD0;
extern s32 *D_8010FB50;
extern void *D_8010FB54;
extern void *D_8010FB58;
extern s32 D_8010FB60;
extern s8 D_8010FB68;
extern s8 D_8010FB69;
extern s16 D_8010FB6A;
extern s32 D_8010FBD0;
extern u8 D_8010FC18[];
extern s32 D_8010FC5C;
extern s32 *D_80117420;
extern s32 D_80117424;

void func_800D4CD0(void) {
    s32 *__base_D_20640A0;
    s32 temp_v0;
    s32 var_a0;
    s32 var_v0;
    s32 temp;
    s32 *temp2;

    var_v0 = 0 * 8;
    var_a0 = 0;
    do {
        temp = (((var_v0 + var_a0) * 4) - var_a0) * 4;
        temp_v0 = temp;
        temp2 = (void *)(temp_v0); temp2 = (void *)((char *)temp2 + (s32)(&D_8010FC5C));
        *(D_8010FC18 + temp_v0) = temp2;
        var_a0 += 1;
        var_v0 = var_a0 * 8;
    } while (var_a0 < 0xDB);
    D_800FFCD0 = 0;
    D_8010FB6A = 0;
    *(D_8010FC18 + (var_a0 * 0x8C)) = 0;
    D_80117420 = &D_8010FBD0;
    D_80117424 = 0;
    D_8010FB69 = 3;
    D_8010FB68 = 0;
    __base_D_20640A0 = &D_20640A0;
    D_8010FB50 = __base_D_20640A0;
    D_8010FB54 = __base_D_20640A0 + 0x100;
    D_8010FB58 = __base_D_20640A0 + 0x200;
    (*(s8 *)((s8 *)&D_8010FB60 + 0)) = 0x25;
    (*(s8 *)((s8 *)&D_8010FB60 + 1)) = 0x39;
    (*(s8 *)((s8 *)&D_8010FB60 + 2)) = 0x25;
    (*(s8 *)((s8 *)&D_8010FB60 + 3)) = 0x35;
    (*(s8 *)((s8 *)&D_8010FB60 + 4)) = 0;
    (*(s8 *)((s8 *)&D_8010FB60 + 5)) = 0x3C;
    (*(s8 *)((s8 *)&D_8010FB60 + 6)) = 0x3D;
    (*(s8 *)((s8 *)&D_8010FB60 + 7)) = 0x41;
}
