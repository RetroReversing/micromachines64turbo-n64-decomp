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

extern int D_80125340;
extern int D_80125344;
extern int D_80125348;
s32 func_8002F9D0();
s32 func_80030A10();
s32 func_80030AC0();
s32 func_80030D1C();
s16 func_80030ED8();
s32 func_80087950();
s32 func_80087A4C();
s32 func_80087C70();
extern f32 D_80025E08;
extern char D_800933C8[];
extern char D_80093446[];
extern char D_80093448[];
extern u16 D_800936D8;
extern s16 D_800936DA;
extern u16 D_800936DC;
extern u16 D_800936DE;
extern char D_800936E8[];
extern char D_800936F0[];
extern char D_80093710[];
extern char D_80093958[];
extern char D_800AD220[];
extern char D_800AD240[];
extern char D_800AD270[];
extern char D_800AD2A0[];
extern char D_800AD2D0[];
extern char D_800AD300[];
extern char D_800AD360[];
extern char D_800AD3C0[];
extern s16 D_800AD404;
extern s16 D_800AD448;
extern u8 D_800B2D94;

s16 func_800302A4(s16 arg0, s16 arg1, s32 arg2, s16 arg3, void *arg4_in) {
  void * arg4;
    s32 saved_reg_s6;
    s16 temp_s5;
    s16 var_s0;
    s16 var_s1;
    s16 var_s1_2;
    s16 var_s1_3;
    s16 var_s1_4;
    s16 var_s3;
    s16 var_v0;
    s32 temp_a0;
    s32 temp_v0;
    s32 temp_v1_2;
    s32 var_a0_2;
    s32 var_s0_2;
    s16 var_v0_2;
    s32 var_v0_3;
    s32 var_v0_4;
    s32 var_v1;
    s32 var_v1_2;
    u16 temp_v1;
    u16 var_a0;
    u32 temp_s0;
    s32 temp;
  arg4 = arg4_in;

    var_s3 = arg0;
    var_s0 = arg3;
    if (func_80087950(3) < 0x18) {
        if (var_s3 == D_800936DA) {
            if (arg1 < 0x32) {
                func_80030D1C(1);
                var_s3 = (s16) D_800936DC;
            } else {
                func_80030D1C(2);
                var_s3 = (s16) D_800936DE;
            }
        }
        switch (D_800AD448) {
            default:
                var_s1 = arg1;
                var_v0_2 = var_s1;
                break;
            case 0:
                var_s1_2 = arg1 + *(D_800936F0 + *(s16 *)(D_800936E8 + (D_800AD404 * 2)));
                var_v0_2 = var_s1_2;
                break;
            case 1:
                var_v0_3 = arg1 << 0x10;
                if ((D_800B2D94 == 2) && (var_v0_3 = arg1 << 0x10, (((u32) ((arg1 - 0x18) & 0xFFFF) < 6U) != 0))) {
                    temp = (s32) (arg1 << 0x10);
                    var_s3 = (s16) D_800936DE;
                    func_80030D1C(2);
                    var_s1_3 = (s16) *(u16 *)(D_80093958 + (temp >> 0xF));
                    var_v0_2 = var_s1_3;
                } else {
                    var_s1_3 = (s16) *(u16 *)(D_80093710 + (var_v0_3 >> 0xF));
                    var_v0_2 = var_s1_3;
                }
                break;
            case 2:
                if (arg1 == 0x64) {
                    var_s3 = (s16) D_800936DC;
                    func_80030D1C(1);
                    var_s1_4 = 3;
                } else if (arg1 == 0x65) {
                    var_s3 = (s16) D_800936DC;
                    func_80030D1C(1);
                    var_s1_4 = 4;
                } else {
                    var_s1_4 = func_80030ED8(arg1);
                }
                var_v0_2 = var_s1_4;
                break;
        }
        var_v0 = -1;
        if ((var_v0_2) != -1) {
            var_a0 = D_800936D8;
            var_v1 = var_a0 << 0x10;
            if (*(D_800AD220 + (s16) var_a0) != 0) {
                for (;;) {
                    temp_v1 = ((var_v1 >> 0x10) + 1) % 24;
                    var_a0 = temp_v1;
                    var_v1 = var_a0 << 0x10;
                    if ((s16) temp_v1 != (s16) D_800936D8) {
                        if (*(D_800AD220 + (s16) var_a0) == 0) {
                            goto block_29;
                        }
                        continue;
                    }
                    break;
                }
                goto block_35;
            }
block_29:
            D_800936D8 = var_a0;
            if (var_s0 >= 0x80) {
                var_s0 = 0x7F;
            }
            var_a0_2 = var_s0 * *(s16 *)(D_80093448 + (arg1 * 6));
            if (var_a0_2 < 0) {
                var_a0_2 += 0x7F;
            }
            temp_s0 = (u32) var_a0_2 >> 7;
            temp_s5 = *(u16 *)(D_80093446 + (arg1 * 6)) + arg2;
            if (arg4 == NULL) {
                var_v1_2 = 0;
            } else {
                var_v1_2 = func_80030A10((s32) (M2C_FIELD(arg4, s32 *, 0) + D_80125340) >> 6, (s32) (M2C_FIELD(arg4, s32 *, 4) + D_80125344) >> 6, (s32) (M2C_FIELD(arg4, s32 *, 8) + D_80125348) >> 6);
            }
            var_s0_2 = (s32) ((s16) temp_s0 * 0x15E) / (s32) (var_v1_2 + 1);
            if ((s16) temp_s0 < var_s0_2) {
                var_s0_2 = (s32) (s16) temp_s0;
            }
            temp_a0 = *(s32 *)(D_800AD300 + ((s16) D_800936D8 * 4));
            var_v0_4 = var_s3 << 0x10;
            if (temp_a0 != 0) {
                do { func_80087A4C(temp_a0, 0); } while (0);
                var_v0_4 = var_s3 << 0x10;
            }
            temp_v0 = func_8002F9D0(*(s32 *)(D_800933C8 + (var_v0_4 >> 0xE)), var_s1);
            *(s32 *)(D_800AD300 + ((s16) D_800936D8 * 4)) = temp_v0;
            loop_goto_1:
            {
 func_80087C70(temp_v0, (s32) ((f32) var_s0_2 * D_80025E08));
            }
            if (0)
            {
                goto loop_goto_1;
            }
            *(s32 *)(D_800AD360 + ((s16) D_800936D8 * 4)) = 0;
            *(s16 *)(D_800AD3C0 + ((s16) D_800936D8 * 2)) = *(u16 *)(D_80093446 + (arg1 * 6));
            func_80030AC0((s16) D_800936D8, (s16) (temp_s5 << 7));
            *(D_800AD220 + (s16) D_800936D8) = 1;
            var_v0 = (s16) D_800936D8;
            D_800936D8 = (var_v0 + 1) % 24;
            temp_v1_2 = var_v0 * 2;
            *(s16 *)(D_800AD240 + temp_v1_2) = saved_reg_s6;
            *(s16 *)(D_800AD2A0 + temp_v1_2) = temp_s5;
            *(s16 *)(D_800AD2D0 + temp_v1_2) = 0;
            *(s16 *)(D_800AD270 + temp_v1_2) = (s16) var_s0_2;
            /* Duplicate return node #42. Try simplifying control flow for better match */
            return var_v0;
        }
        return var_v0;
    }
block_35:
    return -1;
}
