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

s32 func_800396D4();                            /* extern */
extern u8 D_8009418C;

int abs(int);
void func_8003B9DC(void *arg0) {
    
    s32 temp_v0_2;
    s32 var_v0_2;
    
    s32 var_v0_6;
    s32 var_v0_8;
    s32 var_v1;
    s32 var_v1_2;
    s32 temp_a0;
    s32 temp_a1;
    s32 var_v0;
    s32 var_v0_3;
s32 __repair_result_var_v0_3;
    s32 var_v0_5;
    s32 var_v0_7;

    func_800396D4();
    if (((*(u8 *)((s8 *)arg0 + 0x9C)) != 0) && (D_8009418C != 0)) {
        (*(u16 *)((s8 *)arg0 + 0xCA)) = (u16) ((*(u16 *)((s8 *)arg0 + 0xCA)) + 0x50);
        var_v0 = (*(u16 *)((s8 *)arg0 + 0xCC)) + 0x50;
        goto block_32;
    }
    temp_v0_2 = (*(s16 *)((s8 *)arg0 + 0xC2)); temp_a0 = temp_v0_2 + (*(s32 *)((s8 *)arg0 + 0x34));
    temp_a1 = (*(s16 *)((s8 *)arg0 + 0xC4)) + (*(s32 *)((s8 *)arg0 + 0x38));
    var_v1 = (*(u16 *)((s8 *)arg0 + 0xCA)) & 0xFFF;
    if (var_v1 >= 0x800) {
        var_v1 -= 0x1000;
    }
    var_v0_2 = abs(var_v1);
    
        var_v0_3 = 0x3E8;
    
    if (var_v0_2 >= 0x3E9) {
        if (var_v1 < 0) {
            var_v0_3 = -0x3E8U;
        }
        (*(u16 *)((s8 *)arg0 + 0xCA)) = var_v0_3;
    }
    __repair_result_var_v0_3 = abs(temp_a0 - (s16) (*(u16 *)((s8 *)arg0 + 0xCA)));
    if (__repair_result_var_v0_3 < 0x1E) {
        (*(u16 *)((s8 *)arg0 + 0xCA)) = temp_a0;
    } else {
        var_v0_3 = (s16) (*(u16 *)((s8 *)arg0 + 0xCA));
        var_v0_5 = var_v0_3 - 0x1E;
        if ((s32) temp_a0 >= var_v0_3) {
            var_v0_5 = (*(u16 *)((s8 *)arg0 + 0xCA)) + 0x1E;
        }
        (*(u16 *)((s8 *)arg0 + 0xCA)) = var_v0_5;
    }
    var_v1_2 = (*(u16 *)((s8 *)arg0 + 0xCA)) & 0xFFF;
    if (var_v1_2 >= 0x800) {
        var_v1_2 -= 0x1000;
    }
    var_v0_6 = abs(var_v1_2);
    
    
    if (var_v0_6 >= 0x3E9) {
        var_v0_7 = 0x3E8;
        if (var_v1_2 < 0) {
            var_v0_7 = -0x3E8U;
        }
        (*(u16 *)((s8 *)arg0 + 0xCC)) = var_v0_7;
    }
    var_v0_8 = abs(temp_a1 - (s16) (*(u16 *)((s8 *)arg0 + 0xCC)));
    if (var_v0_8 < 0x1E) {
        (*(u16 *)((s8 *)arg0 + 0xCC)) = temp_a1;
        return;
    }
    temp_v0_2 = (s16) (*(u16 *)((s8 *)arg0 + 0xCC));
    var_v0 = temp_v0_2 - 0x1E;
    if ((s32) temp_a1 >= temp_v0_2) {
        var_v0 = (*(u16 *)((s8 *)arg0 + 0xCC)) + 0x1E;
    }
block_32:
    (*(u16 *)((s8 *)arg0 + 0xCC)) = var_v0;
}
