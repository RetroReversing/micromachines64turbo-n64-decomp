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
s32 func_80084610(s32, u32 *);              /* extern */
extern void *D_8009A2DC;
extern s32 D_800CD230;
extern s8 D_800CD234;
extern s8 D_800CD235;
extern s8 D_800CD236;
extern s8 D_800CD237;
extern s8 D_800CD238;
extern s8 D_800CD239;
extern s32 D_800CD23C;

s32 *osCartRomInit(void) {
    s32 *__base_D_800CD23C;
    u32 sp10;
    s32 temp_a0;
    void *temp_v1;

    sp10 = 0;
    __base_D_800CD23C = &D_800CD23C;
    if ((*(s32 *)((s8 *)__base_D_800CD23C + 0x0)) != 0xB0000000) {
        D_800CD234 = 0;
        (*(s32 *)((s8 *)__base_D_800CD23C + 0x0)) = 0xB0000000;
        func_80084610(0, &sp10);
        D_800CD239 = 0;
        D_800CD238 = (s8) (sp10 >> 8);
        D_800CD235 = (s8) sp10;
        D_800CD236 = (sp10 >> 0x10) & 0xF;
        D_800CD237 = (sp10 >> 0x14) & 0xF;
        bzero(__base_D_800CD23C + 0x2, 0x60);
        temp_v1 = D_8009A2DC;
        do
        {
          temp_a0 = __osDisableInt();
        }
        while (0);
        D_8009A2DC = __base_D_800CD23C - 0x3;
        (*(s32 **)((s8 *)__base_D_800CD23C + (-0xC))) = temp_v1;
        __osRestoreInt(temp_a0);
    }
    return &D_800CD230;
}
