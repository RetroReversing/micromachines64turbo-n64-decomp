/* Partial candidate from function #180388627206 in project #42; rechecked locally. */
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

M2C_UNK bzero(void *, M2C_UNK);                     /* extern */
s32 __osDisableInt();                                /* extern */
M2C_UNK __osRestoreInt(s32);                         /* extern */
M2C_UNK func_80084610(M2C_UNK, u32 *);              /* extern */
extern void *D_8009A2DC;
extern M2C_UNK D_800CD230;
extern s8 D_800CD234;
extern s8 D_800CD235;
extern s8 D_800CD236;
extern s8 D_800CD237;
extern s8 D_800CD238;
extern s8 D_800CD239;
extern M2C_UNK D_800CD23C;

M2C_UNK *osCartRomInit(void) {
    u32 sp10;
    s32 temp_a0;
    void *temp_v1;

    sp10 = 0;
    if (M2C_FIELD(&D_800CD23C, s32 *, 0) != 0xB0000000) {
        D_800CD234 = 0;
        M2C_FIELD(&D_800CD23C, s32 *, 0) = 0xB0000000;
        func_80084610(0, &sp10);
        D_800CD239 = 0;
        D_800CD238 = (s8) (sp10 >> 8);
        D_800CD235 = (s8) sp10;
        D_800CD236 = (sp10 >> 0x10) & 0xF;
        D_800CD237 = (sp10 >> 0x14) & 0xF;
        bzero(&D_800CD23C + 8, 0x60);
        temp_v1 = D_8009A2DC;
        temp_a0 = __osDisableInt();
        D_8009A2DC = &D_800CD23C - 0xC;
        M2C_FIELD(&D_800CD23C, void **, -0xC) = temp_v1;
        __osRestoreInt(temp_a0);
    }
    return &D_800CD230;
}
