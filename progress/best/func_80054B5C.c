/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O1 -g, tried by autopilot */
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

s32 func_80038B58(void *);                      /* extern */
s32 func_80038B7C(void *);                      /* extern */
s32 func_800603A8(s16, s16, s16, s32);      /* extern */
s32 func_80068BF8(void *);                      /* extern */
s32 func_800D5600(void);                         /* extern */
s32 func_800D73D4(void *, void *, s16, u8);         /* extern */

void func_80054B5C(void *arg0) {
    s16 temp_a0_2;
    s16 temp_v0_5;
    s16 temp_v1_4;
    s16 var_v1;
    s32 temp_a0;
    s32 temp_a0_3;
    s32 temp_v0_3;
    s32 temp_v1;
    s32 var_s0;
    s32 var_s0_2;
    
    s32 var_v0;
    s32 var_v0_2;
    s32 var_v0_3;
    u16 temp_v0_2;
    u16 temp_v0_4;
    u16 temp_v1_3;
    void *temp_s2;
    void *temp_s2_2;
    void *temp_v0;
    void *temp_v0_6;
    void *temp_v1_2;
    s32 pad[6];

    if ((*(u8 *)((s8 *)arg0 + 0x12E)) != 0) {
        var_s0 = 0;
        if ((*(s16 *)((s8 *)arg0 + 0x1C0)) > 0) {
            var_v0 = 0 * 4;
            __repair_rows_: {
                temp_s2 = var_v0 + arg0;
                temp_a0 = (*(s32 *)((s8 *)temp_s2 + 0x168));
                var_s0 += 1;
                if (temp_a0 != 0) {
                    func_800D5600();
                    (*(s32 *)((s8 *)temp_s2 + 0x168)) = 0;
                }
                var_v0 = var_s0 * 4;
            }
if (var_s0 < (*(s16 *)((s8 *)arg0 + 0x1C0))) goto __repair_rows_;
        }
        func_80068BF8((*(s32 **)((s8 *)arg0 + 0x1B8)));
        (*(s16 *)((s8 *)arg0 + 0x160)) = 0;
        (*(s8 *)((s8 *)arg0 + 0x9D)) = 0;
        (*(s32 *)((s8 *)arg0 + 0x84)) = 0;
        func_80038B7C(arg0);
        return;
    }
    temp_v0 = (*(s32 **)((s8 *)arg0 + 0x1B8));
    temp_v1 = (*(s16 *)((s8 *)arg0 + 0x1C4)) + (*(s32 *)((s8 *)temp_v0 + 0x10));
    (*(s32 *)((s8 *)temp_v0 + 0x10)) = temp_v1;
    temp_a0_2 = (*(s16 *)((s8 *)arg0 + 0x1C6));
    if (temp_a0_2 < temp_v1) {
        (*(s32 *)((s8 *)(*(s32 **)((s8 *)arg0 + 0x1B8)) + 0x10)) = (s32) temp_a0_2;
        if ((*(s16 *)((s8 *)arg0 + 0x1C4)) == 2) {
            (*(s16 *)((s8 *)arg0 + 0x1C4)) = -3;
        } else {
            (*(s16 *)((s8 *)arg0 + 0x1C4)) = -0x14;
        }
    } else {
        temp_v1_2 = (*(s32 **)((s8 *)arg0 + 0x1B8));
        if ((*(s32 *)((s8 *)temp_v1_2 + 0x10)) < 0) {
            (*(s32 *)((s8 *)temp_v1_2 + 0x10)) = 0;
        }
    }
    if (((*(s16 *)((s8 *)arg0 + 0x1C0)) < 0x14) && ((*(u8 *)((s8 *)arg0 + 0x98)) == 0)) {
        temp_v0_2 = (*(u16 *)((s8 *)arg0 + 0x1BC)) + 1;
        (*(u16 *)((s8 *)arg0 + 0x1BC)) = temp_v0_2;
        if ((s16) temp_v0_2 == 1) {
            temp_v0_3 = func_800D73D4(arg0 + 0xD4, arg0, (*(s16 *)((s8 *)arg0 + 0x1C8)), (*(u8 *)((s8 *)arg0 + 0x137)));
            var_s0_2 = (u16)((u16) (*(s16 *)((s8 *)arg0 + 0x1C0)));
            (*(s16 *)((s8 *)arg0 + 0x1C0)) = (s16) (var_s0_2 + 1);
            (*(s32 *)((s8 *)(((s32) (var_s0_2 << 0x10) >> 0xE) + arg0) + 0x168)) = temp_v0_3;
            (*(u16 *)((s8 *)arg0 + 0x1BC)) = 0U;
        }
    }
    temp_v0_4 = (*(u16 *)((s8 *)arg0 + 0x1BE)) + 1;
    (*(u16 *)((s8 *)arg0 + 0x1BE)) = temp_v0_4;
    if ((s16) temp_v0_4 == 0x35) {
        func_80068BF8((*(s32 **)((s8 *)arg0 + 0x1B8)));
        (*(s16 *)((s8 *)arg0 + 0x222)) = 0x9C4;
        (*(s16 *)((s8 *)arg0 + 0x160)) = 0;
        (*(s8 *)((s8 *)arg0 + 0x9D)) = 0;
        (*(s32 *)((s8 *)arg0 + 0x84)) = 0;
        (*(s16 *)((s8 *)arg0 + 0x3C)) = 0;
        (*(s16 *)((s8 *)arg0 + 0x3E)) = 0;
        (*(s16 *)((s8 *)arg0 + 0x40)) = 0;
        return;
    }
    temp_v1_4 = (s16) (*(u16 *)((s8 *)arg0 + 0x1BE));
    if (temp_v1_4 == 0x2B) {
        (*(s16 *)((s8 *)arg0 + 0x1C4)) = 0x14;
        (*(s16 *)((s8 *)arg0 + 0x1C6)) = 0x64;
        return;
    }
    if (((s16) (*(u16 *)((s8 *)arg0 + 0x1BE))) == 0x30) {
        func_800603A8((*(s16 *)((s8 *)arg0 + 0xD6)), (*(s16 *)((s8 *)arg0 + 0xDA)), (*(s16 *)((s8 *)arg0 + 0xDE)), 3);
        func_80038B58(arg0);
        var_s0_2 = 0;
        if ((*(s16 *)((s8 *)arg0 + 0x1C0)) > 0) {
            var_v0_2 = 0 * 4;
            __repair_rows: {
                temp_s2_2 = var_v0_2 + arg0;
                temp_a0_3 = (*(s32 *)((s8 *)temp_s2_2 + 0x168));
                var_s0_2 += 1;
                if (temp_a0_3 != 0) {
                    func_800D5600();
                    (*(s32 *)((s8 *)temp_s2_2 + 0x168)) = 0;
                }
                var_v0_2 = var_s0_2 * 4;
            }
if (var_s0_2 < (*(s16 *)((s8 *)arg0 + 0x1C0))) goto __repair_rows;
        }
        (*(s16 *)((s8 *)arg0 + 0x1C0)) = 0;
        return;
    }
    if ((s16) (*(u16 *)((s8 *)arg0 + 0x1BE)) >= 0xB) {
        temp_v0_5 = (u16) (*(s16 *)((s8 *)arg0 + 0x1C8)) - 6;
        (*(s16 *)((s8 *)arg0 + 0x1C8)) = temp_v0_5;
        
        if ((temp_v0_5) < 0x1E) {
            var_v1 = 0x1E;
        }
        var_s0_2 = 0;
        if ((*(s16 *)((s8 *)arg0 + 0x1C0)) > 0) {
            do {
                temp_v0_6 = (*(s32 **)((s8 *)((var_s0_2 * 4) + arg0) + 0x168));
                if (temp_v0_6 != NULL) {
                    (*(s16 *)((s8 *)temp_v0_6 + 0x54)) = var_v1;
                }
                var_s0_2 += 1;
                
            } while (var_s0_2 < (*(s16 *)((s8 *)arg0 + 0x1C0)));
        }
    }
}
