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

s32 func_8008B450();
s32 osWritebackDCacheAll();
extern f64 D_80027798;

typedef struct { unsigned char pad_0[16]; int field_10; unsigned char pad_14[12]; int field_20; int field_24; int field_28; void * field_2C; } __repair_record_sp14;
void func_8008AA24(void *arg0, s32 arg1) {
    s32 sp10;
  s32 key;
    u8 *sp18;
    u8 sp1C;
    u8 *sp20;
    f32 sp24;
    s32 sp28;
    f32 var_fv0;
    f32 var_fv0_2;
    s32 temp_v0_2;
    s32 temp_v0_3;
    u8 temp_v0;
    int temp;

    if (M2C_FIELD(arg0, s32 *, 0x10) & 0x80000000) {
        return;
    }
    ((__repair_record_sp14*)arg0)->field_10 |= 0x80000000;
    do { func_8008B450(arg0 + 0x24, arg0, 3); } while (0);
    do { func_8008B450(((__repair_record_sp14*)arg0)->field_2C, arg0, ((__repair_record_sp14*)arg0)->field_20); } while (0);
    (void)&sp10;
    sp10 = 0;
    for (;;) {
        if (sp10 >= ((__repair_record_sp14*)arg0)->field_20) {
            osWritebackDCacheAll();
        }
            else {
                key = sp10;
                do { sp20 = ((__repair_record_sp14*)arg0)->field_28 + (key * 4); } while (0);
                sp18 = sp20;
                sp1C = *sp20;
                if (sp1C & 0x80 & 0xFF) {
                    var_fv0 = (f32) (sp1C - 0x100);
                } else {
                    var_fv0 = (f32) sp1C;
                }
                sp24 = var_fv0;
                *sp20 = (f32) ((f64) sp24 / D_80027798);
                do { temp_v0 = *(s32 *)(((__repair_record_sp14*)arg0)->field_24 + key) - 0x30; } while (0);
                temp = temp_v0 & 0x80;
                sp1C = temp_v0;
                if (temp & 0xFF) {
                    var_fv0_2 = (f32) (sp1C - 0x100);
                } else {
                    var_fv0_2 = (f32) sp1C;
                }
                sp24 = var_fv0_2;
                *sp20 = (f32) (M2C_BITWISE(f32, *sp20) + sp24);
                if (M2C_FIELD(*(s32 *)((key * 4) + ((__repair_record_sp14*)arg0)->field_2C), u8 *, 9) == 0) {
                    temp_v0_2 = *(s32 *)*(s32 *)((key * 4) + ((__repair_record_sp14*)arg0)->field_2C);
                    sp28 = temp_v0_2;
                    if ((temp_v0_2 & 0xFF000000) != 0xFF000000) {
                        temp_v0_3 = sp28 + arg1;
                        sp28 = temp_v0_3;
                        *(s32 *)*(s32 *)((key * 4) + ((__repair_record_sp14*)arg0)->field_2C) = temp_v0_3;
                    }
                    do { M2C_FIELD(*(s32 *)((key * 4) + ((__repair_record_sp14*)arg0)->field_2C), s8 *, 9) = 1; } while (0);
                    if (M2C_FIELD(*(s32 *)((key * 4) + ((__repair_record_sp14*)arg0)->field_2C), s32 *, 0xC) != 0) {
                        do { M2C_FIELD(*(s32 *)((key * 4) + ((__repair_record_sp14*)arg0)->field_2C), s32 **, 0xC) = (void *) (M2C_FIELD(*(s32 *)((key * 4) + ((__repair_record_sp14*)arg0)->field_2C), s32 *, 0xC) + arg0); } while (0);
                    }
                    if (M2C_FIELD(*(s32 *)((key * 4) + ((__repair_record_sp14*)arg0)->field_2C), u8 *, 8) == 0) {
                        do { M2C_FIELD(*(s32 *)((key * 4) + ((__repair_record_sp14*)arg0)->field_2C), s32 **, 0x10) = (void *) (M2C_FIELD(*(s32 *)((key * 4) + ((__repair_record_sp14*)arg0)->field_2C), s32 *, 0x10) + arg0); } while (0);
                    }
                }
                key += 1;
                continue;
            }
        break;
    }
}
