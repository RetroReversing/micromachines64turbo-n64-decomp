#include "decompdecomp_sync_79a72b853d8838a137ae.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O1, tried by autopilot */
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

s32 func_8002FCDC();
s32 func_80054824();
s32 func_800689B0();
s32 func_80070E78();
extern s32 D_80093274;
extern char D_802081A8[];
extern char D_8020827C[];
extern char D_80208280[];
extern char D_80208284[];
extern char D_80208308[];

void func_80070F84(void *arg0) {
    s32 temp_s4;
    s32 temp_s5;
    s32 temp_s6;
    s32 temp_s0;
    s32 var_s1;
    s32 var_v0;
    s32 var_v0_2;
    void *temp_s3;

    func_80070E78();
    temp_s6 = M2C_FIELD(arg0, s16 *, 0x260);
    temp_s5 = M2C_FIELD(arg0, s16 *, 0x262);
    temp_s4 = M2C_FIELD(arg0, s16 *, 0x264);
    var_s1 = 0;
    if (var_s1 < D_80093274) {
        do {
            do { temp_s0 = ((((var_s1 * 4) + var_s1) * 8) - var_s1) * 0x10; } while (0);
            temp_s3 = temp_s0 + D_802081A8;
            if (temp_s3 != arg0) {
                do { do { do { var_v0_2 = temp_s4 - *(s32 *)(D_80208284 + temp_s0); } while (0); } while (0); } while (0);
                if (var_v0_2 < 0) {
                    var_v0_2 = -var_v0_2;
                }
                if ((var_v0_2 < 0x1E) && (func_800689B0(temp_s6 - *(s32 *)(D_8020827C + temp_s0), temp_s5 - *(s32 *)(D_80208280 + temp_s0)) < 0x1770) && (*(u16 *)(D_80208308 + temp_s0) == 0)) {
                    do { func_8002FCDC(0x13, 0, 0x80, arg0 + 0xD4); } while (0);
                    func_80054824(temp_s3, 2);
                }
            }
            var_s1 += 1;
            
        } while (var_s1 < D_80093274);
    }
}

