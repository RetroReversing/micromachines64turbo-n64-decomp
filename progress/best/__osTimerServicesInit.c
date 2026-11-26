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

extern void *D_8009A630;
extern s32 D_800CCEC0;
extern s32 D_800CCEC4;
extern s32 D_800CCED0;
extern s32 D_800CCED4;

typedef struct { M2C_UNK * f0; M2C_UNK * f4; s32 f8; s32 fC; s32 f10; s32 f14; s32 f18; s32 f1C; } PtrRec_D_8009A630;
void __osTimerServicesInit(void) {
    D_800CCED0 = 0;
    D_800CCED4 = 0;
    D_800CCEC0 = 0;
    D_800CCEC4 = 0;
    ((PtrRec_D_8009A630 *) D_8009A630)->f10 = 0;
    ((PtrRec_D_8009A630 *) D_8009A630)->f14 = 0;
    ((PtrRec_D_8009A630 *) D_8009A630)->f8 = 0;
    ((PtrRec_D_8009A630 *) D_8009A630)->fC = 0;
    ((PtrRec_D_8009A630 *) D_8009A630)->f4 = (void *) D_8009A630;
    ((PtrRec_D_8009A630 *) D_8009A630)->f0 = (void *) D_8009A630;
    ((PtrRec_D_8009A630 *) D_8009A630)->f18 = 0;
    ((PtrRec_D_8009A630 *) D_8009A630)->f1C = 0;
}
