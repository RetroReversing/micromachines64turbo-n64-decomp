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

extern s32 D_80096F2C;
extern s32 D_80096F30;

void func_800DC2D4(void *arg0, void *arg1, s16 arg2, s32 arg3, u16 arg4, u16 arg5, void *arg6) {
    u16 sp0;
    u16 sp2;
    f32 temp_fv1;
    s16 temp_a0_2;
    
    s16 temp_v0;
    s16 var_a0;
    s32 temp_a0;
    s32 temp_ft0;
    
    s32 temp;
  s32 sp0_copy;
    

    temp = arg3 + 0x2D;
    (void)&temp_v0;
    temp_v0 = temp;
    temp = temp_v0;
    var_a0 = temp_v0;
    if (temp_v0 >= 0x48) {
        var_a0 = arg3 - 0x1B;
    }
    temp_a0 = (s32) (var_a0 << 0x10) >> 0xD;
    temp = *(&D_80096F2C + temp_a0);
    temp_fv1 = (f32) arg2;
    temp_ft0 = (s32) (temp_fv1 * temp);
    sp0 = (u16) temp_ft0;
    arg3 = (s32) (temp_fv1 * *(&D_80096F30 + temp_a0));
    sp2 = (u16) arg3;
    (*(s16 *)((s8 *)arg6 + 0)) = (s16) (temp_ft0 + (*(u16 *)((s8 *)arg0 + 0)));
    (*(s16 *)((s8 *)arg6 + 2)) = (s16) (arg3 + (*(u16 *)((s8 *)arg0 + 2)));
    (*(u16 *)((s8 *)arg6 + 4)) = (u16) (*(u16 *)((s8 *)arg0 + 4));
    (*(s16 *)((s8 *)arg6 + 6)) = 0;
    (*(s16 *)((s8 *)arg6 + 8)) = 0;
    (*(s16 *)((s8 *)arg6 + 0xA)) = 0;
    (*(u8 *)((s8 *)arg6 + 0xC)) = (u8) (*(u8 *)((s8 *)arg1 + 0));
    (*(u8 *)((s8 *)arg6 + 0xD)) = (u8) (*(u8 *)((s8 *)arg1 + 1));
    (*(u8 *)((s8 *)arg6 + 0xE)) = (u8) (*(u8 *)((s8 *)arg1 + 2));
    (*(s16 *)((s8 *)arg6 + 0x10)) = (s16) (arg3 + (*(u16 *)((s8 *)arg0 + 0)));
    (*(u8 *)((s8 *)arg6 + 0xF)) = (u8) (*(u8 *)((s8 *)arg1 + 3));
    (*(s16 *)((s8 *)arg6 + 0x12)) = (s16) ((*(u16 *)((s8 *)arg0 + 2)) - temp_ft0);
    (*(u16 *)((s8 *)arg6 + 0x14)) = (u16) (*(u16 *)((s8 *)arg0 + 4));
    (*(s16 *)((s8 *)arg6 + 0x16)) = 0;
    temp_a0_2 = arg4 << 6;
    (*(s16 *)((s8 *)arg6 + 0x18)) = temp_a0_2;
    (*(s16 *)((s8 *)arg6 + 0x1A)) = 0;
    (*(u8 *)((s8 *)arg6 + 0x1C)) = (u8) (*(u8 *)((s8 *)arg1 + 0));
    (*(u8 *)((s8 *)arg6 + 0x1D)) = (u8) (*(u8 *)((s8 *)arg1 + 1));
    (*(u8 *)((s8 *)arg6 + 0x1E)) = (u8) (*(u8 *)((s8 *)arg1 + 2));
    (*(u8 *)((s8 *)arg6 + 0x1F)) = (u8) (*(u8 *)((s8 *)arg1 + 3));
    (*(s16 *)((s8 *)arg6 + 0x20)) = (s16) ((*(u16 *)((s8 *)arg0 + 0)) - temp_ft0);
    (*(s16 *)((s8 *)arg6 + 0x22)) = (s16) ((*(u16 *)((s8 *)arg0 + 2)) - sp2);
    (*(u16 *)((s8 *)arg6 + 0x24)) = (u16) (*(u16 *)((s8 *)arg0 + 4));
    (*(s16 *)((s8 *)arg6 + 0x26)) = 0;
    (*(s16 *)((s8 *)arg6 + 0x28)) = temp_a0_2;
    temp_a0_2 = arg5 << 6;
    (*(s16 *)((s8 *)arg6 + 0x2A)) = temp_a0_2;
    (*(u8 *)((s8 *)arg6 + 0x2C)) = (u8) (*(u8 *)((s8 *)arg1 + 0));
    (*(u8 *)((s8 *)arg6 + 0x2D)) = (u8) (*(u8 *)((s8 *)arg1 + 1));
    (*(u8 *)((s8 *)arg6 + 0x2E)) = (u8) (*(u8 *)((s8 *)arg1 + 2));
    (*(u8 *)((s8 *)arg6 + 0x2F)) = (u8) (*(u8 *)((s8 *)arg1 + 3));
    do { sp0_copy = sp0;
 (*(s16 *)((s8 *)arg6 + 0x30)) = (s16) ((*(u16 *)((s8 *)arg0 + 0)) - sp2);
    (*(s16 *)((s8 *)arg6 + 0x32)) = (s16) (sp0_copy + (*(u16 *)((s8 *)arg0 + 2)));
    (*(u16 *)((s8 *)arg6 + 0x34)) = (u16) (*(u16 *)((s8 *)arg0 + 4)); } while (0);
    (*(s16 *)((s8 *)arg6 + 0x36)) = 0;
    (*(s16 *)((s8 *)arg6 + 0x38)) = 0;
    (*(s16 *)((s8 *)arg6 + 0x3A)) = temp_a0_2;
    (*(u8 *)((s8 *)arg6 + 0x3C)) = (u8) (*(u8 *)((s8 *)arg1 + 0));
    (*(u8 *)((s8 *)arg6 + 0x3D)) = (u8) (*(u8 *)((s8 *)arg1 + 1));
    (*(u8 *)((s8 *)arg6 + 0x3E)) = (u8) (*(u8 *)((s8 *)arg1 + 2));
    (*(u8 *)((s8 *)arg6 + 0x3F)) = (u8) (*(u8 *)((s8 *)arg1 + 3));
}
