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

s16 func_800DB984();
s32 func_800DBB9C();
extern char D_80096F2C[];
extern char D_80096F30[];
extern f32 D_800CD8B8;
extern u8 D_80117438;
extern char D_8011745E[];
extern char D_8011ACC0[];
extern char D_8011ACC2[];
extern char D_8011ACC6[];

typedef struct { short field_0; short field_2; short field_4; unsigned char field_6; unsigned char field_7; unsigned char field_8; unsigned char field_9; unsigned short field_A; } __repair_record_temp_a1_2;
void func_800DD690(s32 arg0, s32 arg1, s32 arg2, s32 arg3, void *arg4, u16 arg5, u8 arg6, u8 arg7) {
    s16 temp_v0;
    s16 temp_v0_2;
    s16 var_a0;
    s32 var_v0;
    s16 var_v0_2;
    s32 temp_a0;
    s32 temp_a1;
    s32 temp_v1;
    s32 var_v0_3;
    void *temp_a1_2;
    int temp;
    int temp2;

    /* Flowgraph is not reducible, falling back to gotos-only mode. */
    temp = arg6 & 0xFF;
    temp_a1 = temp;
    if (temp_a1 == 0xFD) {
        goto block_16;
    }
    temp_a0 = temp_a1 * 8;
    if (*(D_8011ACC0 + temp_a0) != 3) {
        goto block_16;
    }
    if (*(s16 *)(D_8011ACC6 + temp_a0) != D_80117438) {
        goto block_4;
    }
    func_800DBB9C(*(s16 *)(D_8011ACC2 + temp_a0), temp_a1);
block_4:
    temp_v0 = func_800DB984(arg6 & 0xFF, 4);
    if (temp_v0 == -1) {
        goto block_16;
    }
    temp_a1_2 = (temp_v0 * 0x24) + D_8011745E;
    if (arg7 != 0) {
        goto block_7;
    }
     var_a0 = arg0 - 0x200; 
    goto block_8;
block_7:
    var_a0 = arg0 + 0x200;
block_8:
    var_v0 = var_a0;
     var_v0_3 = var_a0 & 0x8000; 
    if (!var_v0_3) {
        goto block_14;
    }
    do { var_v0_2 = var_a0 + 0x1000; } while (0);
loop_10:
    var_a0 = var_v0_2;
    do { var_v0_2 = var_a0 + 0x1000; } while (0);
    if (var_v0_2 & 0x8000) {
        goto loop_10;
    }
    do { var_v0_3 = var_a0 << 0x10; } while (0);
    goto block_13;
block_12:
    var_a0 = temp_v0_2;
    var_v0_3 = temp_v0_2 << 0x10;
block_13:
    var_v0 = (s16) (var_v0_3 >> 0x10);
block_14:
    temp_v0_2 = var_a0 - 0x1000;
    if (var_v0 >= 0x1000) {
        goto block_12;
    }
    do { temp_v1 = (s32) ((0x47 - (var_a0 / 57)) << 0x10) >> 0xD;
    ((__repair_record_temp_a1_2*)temp_a1_2)->field_0 = (s16) (arg1 + (s32) (*(f32 *)(D_80096F2C + temp_v1) * D_800CD8B8));
    ((__repair_record_temp_a1_2*)temp_a1_2)->field_2 = (s16) (arg2 + (s32) (*(f32 *)(D_80096F30 + temp_v1) * D_800CD8B8));
    ((__repair_record_temp_a1_2*)temp_a1_2)->field_4 = (s16) (arg3 - 6);
    ((__repair_record_temp_a1_2*)temp_a1_2)->field_6 = (u8) (*(u8 *)((s8 *)arg4 + 0)); } while (0);
    ((__repair_record_temp_a1_2*)temp_a1_2)->field_7 = (u8) (*(u8 *)((s8 *)arg4 + 1));
    ((__repair_record_temp_a1_2*)temp_a1_2)->field_8 = (u8) (*(u8 *)((s8 *)arg4 + 2));
    ((__repair_record_temp_a1_2*)temp_a1_2)->field_9 = (u8) (*(u8 *)((s8 *)arg4 + 3));
    ((__repair_record_temp_a1_2*)temp_a1_2)->field_A = arg5;
block_16:
    return;
}
