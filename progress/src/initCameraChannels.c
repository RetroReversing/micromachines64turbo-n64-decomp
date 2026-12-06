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

M2C_UNK updateCameraChannels(void *);                      /* extern */
s32 initCameraChannel(void *, s16);                     /* extern */

void initCameraChannels(void *arg0, s16 arg1, s16 arg2, s16 arg3) {
    M2C_FIELD(arg0, s32 *, 0x70) = initCameraChannel(arg0 + 0x80, arg1);
    M2C_FIELD(arg0, s32 *, 0x10) = initCameraChannel(arg0 + 0x94, arg2);
    M2C_FIELD(arg0, s32 *, 0x6C) = initCameraChannel(arg0 + 0xA8, arg3);
    updateCameraChannels(arg0);
}
