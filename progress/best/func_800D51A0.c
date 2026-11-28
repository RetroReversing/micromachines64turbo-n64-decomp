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

s32 func_800494A0(s32);                             /* extern */
s32 func_80049530(s32);                             /* extern */
s32 func_800D5364(void *, s32, s32);                /* extern */

void func_800D51A0(void *arg0, void *arg1) {
  s32 __repair_temp_s0_arm_;
  s32 __repair_temp_s0_arm;
    s32 temp_s0;
    s32 temp_s0_2;
    
    s32 var_a0;
    s32 var_a1;
    s32 var_s1;
    u8 var_s3;
    s32 var_v0;
    s32 var_v0_2;
    void *temp_v0;
    s32 temp;
    int temp2;
    int temp3;

    temp_v0 = M2C_FIELD(arg1, M2C_UNK **, 0x14);
    if (temp_v0 == NULL) {
        do { var_s3 = 1; } while (0);
        var_a0 = 1;
    } else {
        __repair_rows: { (void)&temp_s0;
        temp_s0 = (M2C_FIELD(temp_v0, u16 *, 0xC) + 0x200) & 0xC00; }
if (0) goto __repair_rows;
        if (M2C_FIELD(arg0, s16 *, 0x30) > 0) {
__repair_temp_s0_arm = temp_s0;
            var_s1 = func_80049530(__repair_temp_s0_arm + 0x800) >> 0xC;
            var_v0 = -func_800494A0(__repair_temp_s0_arm);
        } else {
            var_s1 = func_80049530(temp_s0) >> 0xC;
            var_v0 = func_800494A0(temp_s0);
        }
        var_s3 = func_800D5364(arg1, var_s1, var_v0 >> 0xC);
        if (M2C_FIELD(arg0, s16 *, 0x32) > 0) {
            temp = temp_s0 + 0x800;
            var_v0 = func_800494A0(temp_s0) >> 0xC;
            var_v0_2 = func_80049530(temp);
            var_a1 = var_v0;
        
        var_a0 = func_800D5364(arg1, var_a1, var_v0_2 >> 0xC);} else {
__repair_temp_s0_arm_ = temp_s0;
            temp_s0_2 = (s32) -func_800494A0(__repair_temp_s0_arm_) >> 0xC;
            var_v0_2 = func_80049530(__repair_temp_s0_arm_);
            var_a1 = temp_s0_2;
        
        var_a0 = func_800D5364(arg1, var_a1, var_v0_2 >> 0xC);}
    }
    if (var_s3 & (temp3 = 0xFF & !(var_a0 & 0xFF))) {
        M2C_FIELD(arg0, s16 *, 0x32) = (s16) -(s16) (u16) M2C_FIELD(arg0, s16 *, 0x32);
        goto block_14;
    }
    do { do { temp2 = 0xFF & !(var_s3 & 0xFF); } while (0); } while (0);
    if (var_a0 & temp2) {
        M2C_FIELD(arg0, s16 *, 0x30) = (s16) -(s16) (u16) M2C_FIELD(arg0, s16 *, 0x30);
        M2C_FIELD(arg0, s32 *, 0) = (s32) M2C_FIELD(arg0, s32 *, 0x20);
    } else {
        M2C_FIELD(arg0, s16 *, 0x30) = (s16) -(s16) (u16) M2C_FIELD(arg0, s16 *, 0x30);
        M2C_FIELD(arg0, s16 *, 0x32) = (s16) -(s16) (u16) M2C_FIELD(arg0, s16 *, 0x32);
        M2C_FIELD(arg0, s32 *, 0) = (s32) M2C_FIELD(arg0, s32 *, 0x20);
block_14:
        M2C_FIELD(arg0, s32 *, 4) = (s32) M2C_FIELD(arg0, s32 *, 0x24);
    }
    M2C_FIELD(arg0, s32 *, 8) = (s32) M2C_FIELD(arg0, s32 *, 0x28);
    M2C_FIELD(arg0, s32 *, 0x10) = (s32) ((s32) M2C_FIELD(arg0, s32 *, 0) >> 8);
    M2C_FIELD(arg0, s32 *, 0x14) = (s32) ((s32) M2C_FIELD(arg0, s32 *, 4) >> 8);
}
