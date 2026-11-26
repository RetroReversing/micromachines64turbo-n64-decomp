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

s32 func_8002FCDC(s32, s32, s32, s32); /* extern */
s32 func_80066C7C(s32);                     /* extern */
s32 func_80066C94(s32);                     /* extern */
s32 func_80066CB0(s32, s32);                /* extern */
s32 func_800CEA20(void *);                      /* extern */
extern s32 D_800B8560;
extern s32 D_800FFC70;

void func_800D1554(void *arg0) {
    s32 var_s1;
    s32 var_v0;
    s32 var_v0_2;
    u16 temp_v0;
    u16 temp_v1;
    s32 var_v0_3;
  s32 __repair_narrow_temp_v1;

    func_80066CB0(0, arg0 + 0xC);
    do {
    (*(u16 *)((s8 *)arg0 + 0x14)) = (*(u16 *)((s8 *)arg0 + 0x14)) + 1;
    temp_v0 = (*(u16 *)((s8 *)arg0 + 0x14));
    var_s1 = (s16) temp_v0;
    } while (0);
    if ((D_800B8560 >= 2) || (var_v0 = var_s1 < 0x1B, (D_800FFC70 != 4))) {
        if (var_s1 < 0x78) {
            (*(u16 *)((s8 *)arg0 + 0x14)) = 0x78U;
            var_s1 = 0x78;
        }
        var_v0 = var_s1 < 0x1B;
    }
    if (var_v0 != 0) {
        (*(s16 *)((s8 *)arg0 + 0xE)) = (s16) ((u16) (*(s16 *)((s8 *)arg0 + 0xE)) + ((s16) (*(u16 *)((s8 *)arg0 + 0x12)) / 256));
    } else {
        if (var_s1 < 0x78) {
            temp_v1 = ((s16) ((*(u16 *)((s8 *)arg0 + 0x12)) + ((0x8E - (*(s16 *)((s8 *)arg0 + 0xE))) * ((var_s1 * 8) - 0x48))) * 5) / 6;
            (*(u16 *)((s8 *)arg0 + 0x12)) = temp_v1;
            __repair_narrow_temp_v1 = (s16) temp_v1;
            var_v0_2 = __repair_narrow_temp_v1 + 0x80;
            if (var_v0_2 < 0) {
                var_v0_2 = __repair_narrow_temp_v1 + 0x17F;
            }
            (*(s16 *)((s8 *)arg0 + 0xE)) = (s16) ((u16) (*(s16 *)((s8 *)arg0 + 0xE)) + (var_v0_2 >> 8));
            if (var_s1 & 8) {
                if (!(var_s1 & 7)) {
                    func_8002FCDC(0x30, 0, 0x80, 0);
                }
                func_80066C94(0);
            } else {
                func_80066C7C(0);
            }
        } else {
            if (var_s1 == 0x78) {
                func_80066C94(0);
                var_v0_3 = -2U;
                goto block_21;
            }
            if (var_s1 >= 0x79) {
                (*(s16 *)((s8 *)arg0 + 0xE)) = (s16) ((u16) (*(s16 *)((s8 *)arg0 + 0xE)) + (*(u16 *)((s8 *)arg0 + 0x12)));
                var_v0_3 = (*(u16 *)((s8 *)arg0 + 0x12)) - 2;
block_21:
                (*(u16 *)((s8 *)arg0 + 0x12)) = var_v0_3;
            }
        }
    }
    if ((*(s16 *)((s8 *)arg0 + 0xE)) < -0xC8) {
        (*(s16 *)((s8 *)arg0 + 0xE)) = -0xC8;
    }
    if (var_s1 == 0xA0) {
        func_80066C7C(0);
        func_800CEA20(arg0);
    }
}
