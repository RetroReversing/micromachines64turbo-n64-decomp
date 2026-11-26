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

void *func_8004621C();                              /* extern */
s32 func_8004AAC0(s16 *, void *);               /* extern */
s32 func_8004B210(void *, s32 *);               /* extern */
extern f32 D_80026AD0;
extern f32 D_80026AD4;
extern f32 D_80026AD8;
extern s32 D_800B2F50;
extern s32 D_80209534;
typedef struct { u32 f0; u8 pad[20]; } Slot_80209538;
extern Slot_80209538 D_80209538[];
extern s32 D_8020953C;

void *func_800462A4(s32 arg0, void *arg1, void *arg2, void *arg3) {
    s16 sp10[3];
    s32 sp18[3];
    f32 temp_ft0;
    s32 var_v1;
    s32 temp_lo;
    s32 temp_s1;
    s32 temp_v1;
    s32 var_s1;
    s32 var_v0;
    void *temp_s0;
    void *temp_v0;

    temp_v0 = func_8004621C();
    (*(u16 *)((s8 *)temp_v0 + 0)) = (u16) (*(u16 *)((s8 *)arg1 + 0));
    (*(u16 *)((s8 *)temp_v0 + 2)) = (u16) (*(u16 *)((s8 *)arg1 + 2));
    (*(u16 *)((s8 *)temp_v0 + 4)) = (u16) (*(u16 *)((s8 *)arg1 + 4));
    (*(u16 *)((s8 *)temp_v0 + 8)) = (u16) (*(u16 *)((s8 *)arg2 + 0));
    (*(u16 *)((s8 *)temp_v0 + 0xA)) = (u16) (*(u16 *)((s8 *)arg2 + 2));
    (*(u16 *)((s8 *)temp_v0 + 0xC)) = (u16) (*(u16 *)((s8 *)arg2 + 4));
    (*(s32 *)((s8 *)temp_v0 + 0x10)) = arg0;
    temp_ft0 = (*(f32 *)((s8 *)((arg0 * 8) + D_800B2F50) + 0));
    if ((((*(f32 *)((s8 *)((arg0 * 8) + D_800B2F50) + 4)) * D_80026AD0) / temp_ft0) < D_80026AD4) {
      s32 var_v0_1;
        (*(s32 *)((s8 *)temp_v0 + 0x18)) = (s32) ((temp_ft0 * D_80026AD8) / D_80026AD0);
        var_v0_1 = arg0 * 2;
      temp_v1 = (var_v0_1 + arg0) * 8;
    } else {
      s32 var_v0_2_;
        (*(s32 *)((s8 *)temp_v0 + 0x18)) = (s32) temp_ft0;
        var_v0_2_ = arg0 * 2;
      temp_v1 = (var_v0_2_ + arg0) * 8;
    }
    
    var_s1 = 0x1000;
    if (*(&D_8020953C + temp_v1) != 0) {
        var_s1 = *(&D_80209534 + temp_v1);
    }
    var_s1 = var_s1 * 0x10CC;
    if (var_s1 < 0) {
        var_s1 += 0xFFF;
    }
    temp_s1 = var_s1 >> 0xC;
    (*(s32 *)((s8 *)temp_v0 + 0x1C)) = temp_s1;
    sp10[0] = 0;
    sp10[1] = 0;
    sp10[2] = -(s16) (*(u16 *)((s8 *)temp_v0 + 4));
    temp_s0 = temp_v0 + 0x24;
    { void *__fence_temp_s0; do { __fence_temp_s0 = temp_s0; } while (0); func_8004AAC0(sp10, __fence_temp_s0); }
    temp_lo = 0x01000000 / temp_s1;
    sp18[0] = temp_lo;
    sp18[1] = temp_lo;
    sp18[2] = temp_lo;
    func_8004B210(temp_s0, sp18);
    sp10[0] = 0;
    sp10[2] = (*(u16 *)((s8 *)temp_v0 + 4));
    func_8004AAC0(sp10, temp_v0 + 0x44);
    sp10[1] = 0;
    D_80209538[arg0].f0 = temp_s1;
    var_v1 = (*(s16 *)((s8 *)arg3 + 0xB4));
    if ((*(u16 *)((s8 *)arg3 + 0xB2)) != 0) {
        var_v1 -= 0x1E;
    }
    (*(s16 *)((s8 *)temp_v0 + 0x6C)) = var_v1;
    (*(s32 **)((s8 *)temp_v0 + 0x68)) = arg3;
    (*(s8 *)((s8 *)temp_v0 + 0x6E)) = 1;
    return temp_v0;
}
