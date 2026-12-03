/* Partial candidate from function #184683595293 in project #43; rechecked locally. */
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

M2C_UNK osCreatePiManager(M2C_UNK, M2C_UNK *, M2C_UNK *, M2C_UNK); /* extern */
M2C_UNK func_80083FF0(M2C_UNK *, M2C_UNK *, M2C_UNK); /* extern */
M2C_UNK osSetEventMesg(M2C_UNK, M2C_UNK *, M2C_UNK); /* extern */
M2C_UNK func_80084020(M2C_UNK *, M2C_UNK, M2C_UNK *, M2C_UNK, M2C_UNK *, s32); /* extern */
M2C_UNK func_80084B60(M2C_UNK *);                   /* extern */
extern M2C_UNK D_800C74E0;
extern M2C_UNK D_800C7690;
extern M2C_UNK D_800CB6B0;
extern M2C_UNK D_800CB6D0;
extern M2C_UNK D_800CB6F0;
extern M2C_UNK __rmonIOhandler;

void __rmonInit(void) {
    func_80083FF0(&D_800CB6F0, &D_800C7690, 8);
    osSetEventMesg(0xA, &D_800CB6F0, 2);
    osSetEventMesg(0xB, &D_800CB6F0, 4);
    osSetEventMesg(0xC, &D_800CB6F0, 8);
    osSetEventMesg(0xD, &D_800CB6F0, 0);
    func_80084020(&D_800C74E0, 0, &__rmonIOhandler, 0, &D_800CB6B0, 0xFF);
    osCreatePiManager(0x96, &D_800CB6D0, ((M2C_UNK *) ((u8 *) &D_800CB6D0 - 0x20)), 8);
    func_80084B60(&D_800C74E0);
}
