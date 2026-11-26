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

M2C_UNK __rmonHitBreak();                           /* extern */
M2C_UNK __rmonHitCpuFault();                        /* extern */
M2C_UNK __rmonHitSpBreak();                         /* extern */
M2C_UNK __rmonInit();                               /* extern */
M2C_UNK osRecvMesg(M2C_UNK *, s32 *, M2C_UNK);      /* extern */
extern s32 D_8009A5F0;
extern M2C_UNK D_800CB6F0;
extern volatile s32 D_800CB730;
extern M2C_UNK D_800CB740;
extern s8 D_800CBBA0;
extern s8 D_800CBBA1;
extern s32 D_800CBBA4;
extern M2C_UNK *D_800CBBA8;

void rmonMain(void) {
    s32 sp10;
    s32 temp;
    s32 temp2;

    D_800CB730 = 0;
    D_800CBBA1 = 0;
    D_800CBBA0 = 0;
    __rmonInit();
    D_8009A5F0 = 1;
    D_800CBBA4 = 0;
    D_800CBBA8 = &D_800CB740;
for (;;)
{
    s32 temp2;
    osRecvMesg(&D_800CB6F0, &sp10, 1);
    D_800CB730 |= sp10;
    temp = D_800CB730 & 2;
    if (temp) {
        D_800CB730 &= ~2;
        __rmonHitBreak();
    }
    temp2 = D_800CB730 & 4;
    if (temp2) {
        D_800CB730 &= ~4;
        __rmonHitSpBreak();
    }
    temp2 = D_800CB730 & 8;
    if (temp2) {
        D_800CB730 &= ~8;
        __rmonHitCpuFault();
    }
    if (D_800CB730 & 0x10) {
        D_800CB730 &= 0xEF;
    }
    if (!(D_800CB730 & 0x20)) {
        continue;
    }
    D_800CB730 &= 0xDF;
    continue;
break;
}
}
