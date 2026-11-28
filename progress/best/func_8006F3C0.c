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

s32 func_8006D79C(s32 *, s32 *, s32, s32, s32, s32, s32, s32, s32, s32, s32); /* extern */
s32 func_8006EFB0(void *, s32 *);           /* extern */
extern s32 D_80027518;
extern s32 D_800975C0;

void func_8006F3C0(void *arg0_in_in) {
  void * arg0_in;
  void * arg0;
    s32 sp30[4];
    s32 *__base_D_800975C0;
    s32 temp;

    __base_D_800975C0 = &D_800975C0;
  arg0_in = arg0_in_in; sp30[0] = (*(s32 *)((s8 *)&D_80027518 + 0));
  temp = *(s32 *)((s8 *)&D_80027518 + 4);
  arg0 = arg0_in;
  sp30[2] = (*(s32 *)((s8 *)&D_80027518 + 8));
    sp30[3] = (*(s32 *)((s8 *)&D_80027518 + 0xC));
    arg0_in = 0;
    sp30[1] = temp;
    func_8006EFB0(arg0, &D_80027518);
    (*(s16 *)((s8 *)arg0 + 0x24A)) = 1;
    (*(s8 *)((s8 *)arg0 + 0x254)) = 1;
    (*(s16 *)((s8 *)arg0 + 0x25A)) = 0x32;
    (*(s16 *)((s8 *)arg0 + 0x264)) = 0;
    (*(s16 *)((s8 *)arg0 + 0x266)) = -1;
    (*(s32 *)((s8 *)arg0 + 0x25C)) = func_8006D79C(sp30, __base_D_800975C0, 0x14, 0x14, 0, 1, 0xFF, 0xFF, 0xFF, 0xFF, 0x22);
    (*(s16 *)((s8 *)arg0 + 0x258)) = 5;
    (*(s32 *)((s8 *)arg0 + 0x260)) = func_8006D79C(sp30, __base_D_800975C0, 0x3C, 0x3C, 0, 1, 0xFF, 0xFF, 0xFF, 0xFF, 0x23);
}
