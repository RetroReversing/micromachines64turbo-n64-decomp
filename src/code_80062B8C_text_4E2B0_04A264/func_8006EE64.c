#include "decompdecomp_sync_79a72b853d8838a137ae.h"
#line 1 "func.c"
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

M2C_UNK func_80069294(void *);                      /* extern */
M2C_UNK func_8006F380(void *);                      /* extern */
M2C_UNK func_8006FE80(void *);                      /* extern */
M2C_UNK func_80070278(void *);                      /* extern */
M2C_UNK func_80070508(void *);                      /* extern */
M2C_UNK func_80070588(void *);                      /* extern */
M2C_UNK func_80070AD4(void *);                      /* extern */
M2C_UNK func_80070C6C(void *);                      /* extern */
M2C_UNK func_80071278(void *);                      /* extern */
M2C_UNK func_800713FC(void *);                      /* extern */
M2C_UNK func_800716F0(void *);                      /* extern */
M2C_UNK func_800719CC(void *);                      /* extern */
M2C_UNK func_80071AD8(void *);                      /* extern */
M2C_UNK func_80071C38(void *);                      /* extern */

void func_8006EE64(void *arg0) {
    s32 temp_s1;

    temp_s1 = M2C_FIELD(arg0, u16 *, 0x24A);
    switch (temp_s1) {
    case 1:
        func_8006F380(arg0);
        break;
    case 2:
        func_8006FE80(arg0);
        break;
    case 3:
        func_80070278(arg0);
        break;
    case 5:
        func_80070508(arg0);
        break;
    case 6:
        func_80070AD4(arg0);
        break;
    case 7:
        func_80070C6C(arg0);
        break;
    case 8:
        func_80070588(arg0);
        break;
    case 9:
        func_80071278(arg0);
        break;
    case 10:
        func_800713FC(arg0);
        break;
    case 11:
        func_800716F0(arg0);
        break;
    case 12:
        func_800719CC(arg0);
        break;
    case 4: break;
    default:
        func_80071AD8(arg0);
        break;
    }
    if ((M2C_FIELD(arg0, s16 *, 0x11C) == 0xE) & (temp_s1 != 0)) {
        M2C_FIELD(arg0, s16 *, 0x25A) = 0;
    }
    func_80069294(arg0);
    if (((s32) temp_s1 < 7)) {
        if (((s32) temp_s1 >= 5)) {
            func_80071C38(arg0);
        }
    }
}

