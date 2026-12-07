#include "decompdecomp_sync_504187d70e36a4da210d.h"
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

s16 cosAngle16(u16);                                      /* extern */
s16 sinAngle16(u16);                                      /* extern */
extern M2C_UNK D_8009B5B0;
extern M2C_UNK D_8009B5BC;
extern M2C_UNK D_8009B5E0;

/* Build a fixed-point transform matrix from optional translation, rotation, and scale inputs. */ void buildTransformMatrix(void *translation, void *rotation, void *scale, void *matrix) {
    s32 temp_s0;
    s32 temp_s1;
    s32 temp_s2;
    s32 temp_s3;
    s32 temp_s4;
    s32 temp_v0;
    s32 temp_a2;
    s32 temp_lo_1;
    s32 temp_lo_2_;
    s32 temp_lo_2;
    s32 temp_lo_3;
    s32 temp_lo_4;
    s32 temp_lo_5;
    s32 temp_lo_6;
    s32 temp_lo_7;
    s32 temp_lo_8;
    s32 temp_lo_9;

    M2C_FIELD(&D_8009B5BC, s32 *, 0) = 0;
    M2C_FIELD(&D_8009B5BC, s32 *, 0x10) = 0;
    M2C_FIELD(&D_8009B5BC, s32 *, 0x20) = 0;
    M2C_FIELD(&D_8009B5BC, s32 *, 0x30) = 0x10000;
    if (translation != NULL) {
        M2C_FIELD(&D_8009B5BC, s32 *, 0x24) = (s32) M2C_FIELD(translation, s32 *, 0);
        M2C_FIELD(&D_8009B5BC, s32 *, 0x28) = (s32) M2C_FIELD(translation, s32 *, 4);
        M2C_FIELD(&D_8009B5BC, s32 *, 0x2C) = (s32) M2C_FIELD(translation, s32 *, 8);
    } else {
        M2C_FIELD(&D_8009B5E0, s32 *, 0) = 0;
        M2C_FIELD(&D_8009B5E0, s32 *, 4) = 0;
        M2C_FIELD(&D_8009B5E0, s32 *, 8) = 0;
    }
    if (rotation != NULL) {
        s32 temp_lo_2__a1;
        temp_s2 = cosAngle16(M2C_FIELD(rotation, u16 *, 0));
        temp_lo_1 = (s16)(sinAngle16(M2C_FIELD(rotation, u16 *, 0)));
        temp_s4 = cosAngle16(M2C_FIELD(rotation, u16 *, 2));
        temp_lo_2__a1 = (s16)(sinAngle16(M2C_FIELD(rotation, u16 *, 2)));
        temp_s0 = cosAngle16(M2C_FIELD(rotation, u16 *, 4));
        temp_v0 = sinAngle16(M2C_FIELD(rotation, u16 *, 4));
        M2C_FIELD(&D_8009B5B0, s32 *, 0) = (s32) (((s32) (temp_s4 * temp_s0) >> 0xF) * 2);
        M2C_FIELD(&D_8009B5B0, s32 *, 0x10) = (s32) ((((s32) (temp_s2 * temp_v0) >> 0xF) + ((s32) ((temp_a2 = (s32) (temp_lo_1 * temp_lo_2__a1) >> 0xF) * temp_s0) >> 0xF)) * 2);
        
        do { M2C_FIELD(&D_8009B5B0, s32 *, 0x20) = (s32) ((((s32) (temp_lo_1 * temp_v0) >> 0xF) - ((s32) (((s32) (temp_s2 * temp_s0) >> 0xF) * temp_lo_2__a1) >> 0xF)) * 2);
        M2C_FIELD(&D_8009B5B0, s32 *, 4) = (s32) (((s32) (-temp_s4 * temp_v0) >> 0xF) * 2);
        M2C_FIELD(&D_8009B5B0, s32 *, 0x14) = (s32) ((((s32) (temp_s2 * temp_s0) >> 0xF) - ((s32) (temp_a2 * temp_v0) >> 0xF)) * 2);
        M2C_FIELD(&D_8009B5B0, s32 *, 0x24) = (s32) ((((s32) (temp_s0 * temp_lo_1) >> 0xF) + ((s32) (((s32) (temp_s2 * temp_lo_2__a1) >> 0xF) * temp_v0) >> 0xF)) * 2);
        M2C_FIELD(&D_8009B5B0, s32 *, 8) = (s32) (temp_lo_2__a1 * 2);
        M2C_FIELD(&D_8009B5B0, s32 *, 0x18) = (s32) (((s32) (-temp_lo_1 * temp_s4) >> 0xF) * 2);
        M2C_FIELD(&D_8009B5B0, s32 *, 0x28) = (s32) (((s32) (temp_s2 * temp_s4) >> 0xF) * 2); } while (0);
    } else {
        M2C_FIELD(&D_8009B5B0, s32 *, 0) = 0x10000;
        M2C_FIELD(&D_8009B5B0, s32 *, 0x10) = 0;
        M2C_FIELD(&D_8009B5B0, s32 *, 0x20) = 0;
        M2C_FIELD(&D_8009B5B0, s32 *, 4) = 0;
        M2C_FIELD(&D_8009B5B0, s32 *, 0x14) = 0x10000;
        M2C_FIELD(&D_8009B5B0, s32 *, 0x24) = 0;
        M2C_FIELD(&D_8009B5B0, s32 *, 8) = 0;
        M2C_FIELD(&D_8009B5B0, s32 *, 0x18) = 0;
        M2C_FIELD(&D_8009B5B0, s32 *, 0x28) = 0x10000;
    }
    if (scale != NULL) {
        M2C_FIELD(&D_8009B5B0, s32 *, 0) = (temp_lo_2_ = M2C_FIELD(scale, s16 *, 0) * M2C_FIELD(&D_8009B5B0, s32 *, 0));
        temp_lo_2 = M2C_FIELD(scale, s16 *, 0) * M2C_FIELD(&D_8009B5B0, s32 *, 4);
        M2C_FIELD(&D_8009B5B0, s32 *, 4) = temp_lo_2;
        temp_lo_3 = M2C_FIELD(scale, s16 *, 0) * M2C_FIELD(&D_8009B5B0, s32 *, 8);
        M2C_FIELD(&D_8009B5B0, s32 *, 8) = temp_lo_3;
        M2C_FIELD(&D_8009B5B0, s32 *, 0) = (s32) (temp_lo_2_ >> 8);
        M2C_FIELD(&D_8009B5B0, s32 *, 4) = (s32) (temp_lo_2 >> 8);
        M2C_FIELD(&D_8009B5B0, s32 *, 8) = (s32) (temp_lo_3 >> 8);
        temp_lo_4 = M2C_FIELD(scale, s16 *, 2) * M2C_FIELD(&D_8009B5B0, s32 *, 0x10);
        M2C_FIELD(&D_8009B5B0, s32 *, 0x10) = temp_lo_4;
        temp_lo_5 = M2C_FIELD(scale, s16 *, 2) * M2C_FIELD(&D_8009B5B0, s32 *, 0x14);
        M2C_FIELD(&D_8009B5B0, s32 *, 0x14) = temp_lo_5;
        temp_lo_6 = M2C_FIELD(scale, s16 *, 2) * M2C_FIELD(&D_8009B5B0, s32 *, 0x18);
        M2C_FIELD(&D_8009B5B0, s32 *, 0x18) = temp_lo_6;
        M2C_FIELD(&D_8009B5B0, s32 *, 0x10) = (s32) (temp_lo_4 >> 8);
        M2C_FIELD(&D_8009B5B0, s32 *, 0x14) = (s32) (temp_lo_5 >> 8);
        M2C_FIELD(&D_8009B5B0, s32 *, 0x18) = (s32) (temp_lo_6 >> 8);
        temp_lo_7 = M2C_FIELD(scale, s16 *, 4) * M2C_FIELD(&D_8009B5B0, s32 *, 0x20);
        M2C_FIELD(&D_8009B5B0, s32 *, 0x20) = temp_lo_7;
        temp_lo_8 = M2C_FIELD(scale, s16 *, 4) * M2C_FIELD(&D_8009B5B0, s32 *, 0x24);
        M2C_FIELD(&D_8009B5B0, s32 *, 0x24) = temp_lo_8;
        temp_lo_9 = M2C_FIELD(scale, s16 *, 4) * M2C_FIELD(&D_8009B5B0, s32 *, 0x28);
        M2C_FIELD(&D_8009B5B0, s32 *, 0x28) = temp_lo_9;
        M2C_FIELD(&D_8009B5B0, s32 *, 0x20) = (s32) (temp_lo_7 >> 8);
        M2C_FIELD(&D_8009B5B0, s32 *, 0x24) = (s32) (temp_lo_8 >> 8);
        M2C_FIELD(&D_8009B5B0, s32 *, 0x28) = (s32) (temp_lo_9 >> 8);
    }
    M2C_FIELD(matrix, s32 *, 0) = (s32) ((M2C_FIELD(&D_8009B5B0, s32 *, 0) & 0xFFFF0000) + ((u32) (M2C_FIELD(&D_8009B5B0, s32 *, 4) & 0xFFFF0000) >> 0x10));
    M2C_FIELD(matrix, s32 *, 4) = (s32) ((M2C_FIELD(&D_8009B5B0, s32 *, 8) & 0xFFFF0000) + ((u32) (M2C_FIELD(&D_8009B5B0, s32 *, 0xC) & 0xFFFF0000) >> 0x10));
    M2C_FIELD(matrix, s32 *, 8) = (s32) ((M2C_FIELD(&D_8009B5B0, s32 *, 0x10) & 0xFFFF0000) + ((u32) (M2C_FIELD(&D_8009B5B0, s32 *, 0x14) & 0xFFFF0000) >> 0x10));
    M2C_FIELD(matrix, s32 *, 0xC) = (s32) ((M2C_FIELD(&D_8009B5B0, s32 *, 0x18) & 0xFFFF0000) + ((u32) (M2C_FIELD(&D_8009B5B0, s32 *, 0x1C) & 0xFFFF0000) >> 0x10));
    M2C_FIELD(matrix, s32 *, 0x10) = (s32) ((M2C_FIELD(&D_8009B5B0, s32 *, 0x20) & 0xFFFF0000) + ((u32) (M2C_FIELD(&D_8009B5B0, s32 *, 0x24) & 0xFFFF0000) >> 0x10));
    M2C_FIELD(matrix, s32 *, 0x14) = (s32) ((M2C_FIELD(&D_8009B5B0, s32 *, 0x28) & 0xFFFF0000) + ((u32) (M2C_FIELD(&D_8009B5B0, s32 *, 0x2C) & 0xFFFF0000) >> 0x10));
    M2C_FIELD(matrix, s32 *, 0x18) = (s32) ((M2C_FIELD(&D_8009B5B0, s32 *, 0x30) & 0xFFFF0000) + ((u32) (M2C_FIELD(&D_8009B5B0, s32 *, 0x34) & 0xFFFF0000) >> 0x10));
    M2C_FIELD(matrix, s32 *, 0x1C) = (s32) ((M2C_FIELD(&D_8009B5B0, s32 *, 0x38) & 0xFFFF0000) + ((u32) (M2C_FIELD(&D_8009B5B0, s32 *, 0x3C) & 0xFFFF0000) >> 0x10));
    M2C_FIELD(matrix, s32 *, 0x20) = (s32) ((M2C_FIELD(&D_8009B5B0, u16 *, 2) << 0x10) + M2C_FIELD(&D_8009B5B0, u16 *, 6));
    M2C_FIELD(matrix, s32 *, 0x24) = (s32) ((M2C_FIELD(&D_8009B5B0, u16 *, 0xA) << 0x10) + M2C_FIELD(&D_8009B5B0, u16 *, 0xE));
    M2C_FIELD(matrix, s32 *, 0x28) = (s32) ((M2C_FIELD(&D_8009B5B0, u16 *, 0x12) << 0x10) + M2C_FIELD(&D_8009B5B0, u16 *, 0x16));
    M2C_FIELD(matrix, s32 *, 0x2C) = (s32) ((M2C_FIELD(&D_8009B5B0, u16 *, 0x1A) << 0x10) + M2C_FIELD(&D_8009B5B0, u16 *, 0x1E));
    M2C_FIELD(matrix, s32 *, 0x30) = (s32) ((M2C_FIELD(&D_8009B5B0, u16 *, 0x22) << 0x10) + M2C_FIELD(&D_8009B5B0, u16 *, 0x26));
    M2C_FIELD(matrix, s32 *, 0x34) = (s32) ((M2C_FIELD(&D_8009B5B0, u16 *, 0x2A) << 0x10) + M2C_FIELD(&D_8009B5B0, u16 *, 0x2E));
    M2C_FIELD(matrix, s32 *, 0x38) = (s32) ((M2C_FIELD(&D_8009B5B0, u16 *, 0x32) << 0x10) + M2C_FIELD(&D_8009B5B0, u16 *, 0x36));
    M2C_FIELD(matrix, s32 *, 0x3C) = (s32) ((M2C_FIELD(&D_8009B5B0, u16 *, 0x3A) << 0x10) + M2C_FIELD(&D_8009B5B0, u16 *, 0x3E));
}

