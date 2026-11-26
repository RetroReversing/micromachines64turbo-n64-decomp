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

s32 alHeapDBAlloc(s32, s32, s32, s32, s32); /* extern */
s32 func_8008E590(s32 *,  s32 *); /* extern */
extern s32 alAdpcmPull;
extern s32 alLoadParam;

void alLoadNew(void *arg0, s32 (*arg1)(void *), s32 arg2) {
    func_8008E590(&alAdpcmPull,  &alLoadParam);
    (*(s32 *)((s8 *)arg0 + 0x14)) = alHeapDBAlloc(0, 0, arg2, 1, 0x20);
    (*(s32 *)((s8 *)arg0 + 0x18)) = alHeapDBAlloc(0, 0, arg2, 1, 0x20);
    (*(s32 *)((s8 *)arg0 + 0x30)) = arg1(arg0 + 0x34);
    (*(s32 *)((s8 *)arg0 + 0x3C)) = 0;
    (*(s32 *)((s8 *)arg0 + 0x40)) = 1;
    (*(s32 *)((s8 *)arg0 + 0x44)) = 0;
}
