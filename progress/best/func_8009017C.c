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

s32 alHeapDBAlloc(M2C_UNK, M2C_UNK, s32, s32, s32); /* extern */
M2C_UNK func_8008E590(void *, M2C_UNK, M2C_UNK *, M2C_UNK); /* extern */
M2C_UNK func_80090304(s32);                         /* extern */
s32 func_800907D4();                                /* extern */
s32 func_80090890();                                /* extern */
extern s32 D_800CCFB0;
extern s32 D_800CCFB4;
extern s32 D_800CCFB8;
extern s32 D_800CCFBC;
extern s32 D_800CCFC0;
extern s32 D_800CCFC4;
extern M2C_UNK alFxPull;
extern M2C_UNK func_8008ED44;
extern M2C_UNK alFxParamHdl;

void func_8009017C(void *arg0, void *arg1, s32 arg2) {
    void *sp18;

    sp18 = arg0;
    func_8008E590(sp18, 0, &func_8008ED44, 5);
    M2C_FIELD(arg0, M2C_UNK **, 4) = &alFxPull;
    M2C_FIELD(arg0, M2C_UNK **, 0x28) = &alFxParamHdl;
    D_800CCFB0 = alHeapDBAlloc(0, 0, arg2, func_800907D4(), 0x28);
    D_800CCFB4 = alHeapDBAlloc(0, 0, arg2, func_80090890(), 2);
    D_800CCFB8 = alHeapDBAlloc(0, 0, arg2, 1, 0x34);
    D_800CCFBC = alHeapDBAlloc(0, 0, arg2, 1, 0x20);
    D_800CCFC0 = alHeapDBAlloc(0, 0, arg2, 1, 0x30);
    D_800CCFC4 = alHeapDBAlloc(0, 0, arg2, 1, 8);
    func_80090304(M2C_FIELD(arg1, s32 *, 0x20));
}
