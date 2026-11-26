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

s32 __osDisableInt();                               /* extern */
s32 __osRestoreInt(s32);                        /* extern */
s32 bzero(void *, s32);                     /* extern */
extern void *D_8009A2DC;
extern s32 D_800CD2B0;
extern s8 D_800CD2B4;
extern s8 D_800CD2B5;
extern s8 D_800CD2B6;
extern s8 D_800CD2B7;
extern s8 D_800CD2B8;
extern s8 D_800CD2B9;
extern s32 D_800CD2BC;

s32 *osDriveRomInit(void) {
    s32 *__base_D_800CD2BC;
    s32 temp_a0;
    void *temp_v1;

    __base_D_800CD2BC = &D_800CD2BC;
    if ((*(s32 *)((s8 *)__base_D_800CD2BC + 0x0)) != 0xA6000000) {
        D_800CD2B4 = 1;
        (*(s32 *)((s8 *)__base_D_800CD2BC + 0x0)) = 0xA6000000;
        D_800CD2B5 = 0x40;
        D_800CD2B8 = 7;
        D_800CD2B6 = 7;
        D_800CD2B7 = 2;
        D_800CD2B9 = 0;
        bzero(__base_D_800CD2BC + 0x2, 0x60);
        temp_v1 = D_8009A2DC;
        do
        {
          temp_a0 = __osDisableInt();
        }
        while (0);
        D_8009A2DC = __base_D_800CD2BC - 0x3;
        (*(s32 **)((s8 *)__base_D_800CD2BC + (-0xC))) = temp_v1;
        __osRestoreInt(temp_a0);
    }
    return &D_800CD2B0;
}
