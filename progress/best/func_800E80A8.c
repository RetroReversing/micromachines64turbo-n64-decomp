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

s32 func_800E7660();
void *func_800E82C4();
extern char D_B0556FE0[];

void func_800E80A8(void *arg0, s32 arg1, s8 arg2) {
    s16 temp_v0;
    s16 temp_v0_3;
    s16 var_s3;
    
    s32 temp_s0;
    s32 temp_v0_2;
    s32 var_s0;
    s32 var_v0;
    void *temp_s1;
    
    void *temp_v0_4;
    
    void *temp_v1;

    (*(s8 *)((s8 *)arg0 + 0x879)) = arg2;
    (*(s8 *)((s8 *)arg0 + 0x87A)) = 0;
    (*(s8 *)((s8 *)arg0 + 0x87B)) = 0;
    if ((*(s32 *)((s8 *)arg0 + 0x870)) != arg1) {
        (*(s32 *)((s8 *)arg0 + 0x870)) = arg1;
        func_800E7660((arg1 & 0xFFFFFF) + D_B0556FE0, arg0 + 0x800, 0x70);
        func_800E7660(((*(s32 *)((s8 *)arg0 + 0x800)) & 0xFFFFFF) + D_B0556FE0, arg0 + 0x10, (*(s32 *)((s8 *)arg0 + 0x804)) * 8);
    }
    var_s3 = 0;
    if ((*(s32 *)((s8 *)arg0 + 0x87C)) != 0) {
do {
            loop_goto_1:
            {
 temp_s1 = arg0 + ((((var_s3 << 0x10) >> 0x10) * 0x30) + 0x880);
            }
            if (0)
            {
                goto loop_goto_1;
            }
            (*(s8 *)((s8 *)temp_s1 + 1)) = 0;
            (*(s8 *)((s8 *)temp_s1 + 2)) = 0;
            temp_v1 = arg0 + (((var_s3 << 0x10) >> 0x10) * 2);
            (*(u8 *)((s8 *)temp_s1 + 0)) = (u8) (*(u8 *)((s8 *)temp_v1 + 0x809));
            (*(s8 *)((s8 *)temp_s1 + 5)) = 0;
            (*(s8 *)((s8 *)temp_s1 + 6)) = 0;
            (*(u8 *)((s8 *)temp_s1 + 4)) = (u8) (*(u8 *)((s8 *)temp_v1 + 0x829));
            (*(s8 *)((s8 *)temp_s1 + 9)) = 0;
            (*(s8 *)((s8 *)temp_s1 + 0xA)) = 0;
            (*(u8 *)((s8 *)temp_s1 + 8)) = (u8) (*(u8 *)((s8 *)temp_v1 + 0x849));
            temp_v0 = var_s3 + 1;
            var_s3 = temp_v0;
        } while (temp_v0 != (*(s32 *)((s8 *)arg0 + 0x87C)));
        var_s3 = 0;
        if ((*(s32 *)((s8 *)arg0 + 0x87C)) != 0) {
            var_s0 = 0 << 0x10;
            do {
                temp_s0 = var_s0 >> 0x10;
                temp_s1 = arg0 + ((temp_s0 * 0x30) + 0x880);
                temp_v0_4 = func_800E82C4(arg0, temp_s0, 0, 0);
                (*(f32 *)((s8 *)temp_s1 + 0x10)) = (f32) -(*(s16 *)((s8 *)temp_v0_4 + 0));
                (*(f32 *)((s8 *)temp_s1 + 0x14)) = (f32) -(*(s16 *)((s8 *)temp_v0_4 + 2));
                (*(f32 *)((s8 *)temp_s1 + 0x18)) = (f32) -(*(s16 *)((s8 *)temp_v0_4 + 4));
                do { temp_v0_4 = func_800E82C4(arg0, temp_s0, 0, 1);
                (*(f32 *)((s8 *)temp_s1 + 0x1C)) = (f32) (*(s16 *)((s8 *)temp_v0_4 + 0));
                (*(f32 *)((s8 *)temp_s1 + 0x20)) = (f32) (*(s16 *)((s8 *)temp_v0_4 + 2));
                (*(f32 *)((s8 *)temp_s1 + 0x24)) = (f32) (*(s16 *)((s8 *)temp_v0_4 + 4));
                temp_v0_4 = func_800E82C4(arg0, temp_s0, 0, 2);
                (*(u16 *)((s8 *)temp_s1 + 0x28)) = (u16) (*(u16 *)((s8 *)temp_v0_4 + 0));
                (*(u16 *)((s8 *)temp_s1 + 0x2A)) = (u16) (*(u16 *)((s8 *)temp_v0_4 + 2));
                (*(u16 *)((s8 *)temp_s1 + 0x2C)) = (u16) (*(u16 *)((s8 *)temp_v0_4 + 4));
                temp_v0_3 = var_s3 + 1;
                var_s3 = temp_v0_3; } while (0);
                var_s0 = var_s3 << 0x10;
            } while (temp_v0_3 != (*(s32 *)((s8 *)arg0 + 0x87C)));
        }
    }
}
