#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif
typedef struct {
    float unk0;
    float unk4;
    float unk8;
} Record_D_8022E2A0;
extern Record_D_8022E2A0 D_8022E2A0;
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O1 -g, tried by autopilot */

void func_80029B4C();
void func_80029BE8();
extern f32 D_8022E2AC;
extern f32 D_8022E2B0;
extern f32 D_8022E2B4;
extern f64 D_8022E2B8;
extern char D_80244056[];
extern char D_80248160[];
extern char D_80248161[];
extern char D_80248162[];

void func_80230EE4_code_8022EED0(s32 arg0, s32 arg1) {
    struct { f32 sp10[3]; unsigned char gap_1C[4]; f32 sp20[3]; unsigned char gap_2C[4]; s32 sp30[3]; f32 sp3C[3]; f32 sp48[3]; s32 sp54[3]; f32 sp60[3]; f32 sp6C[3]; } repair_stack_record;
    struct { u8 sp78[0xC]; u8 sp84[0xC]; u8 sp90[0xC]; u8 sp9C[0xC]; u8 spA8[0xC]; u8 spB4[0xC]; } repair_stack_record_;
    s32 temp_a0;
    s32 temp_a0_2;
  s32 temp_a0_2_web;
    s32 temp_a1;
  s32 temp_a1_web;
    s32 var_a0;
    void *temp_a1_2;
    void *temp_a2;
    void *temp_a3;
    void *temp_t0;
    void *temp_v0;
    s32 temp;

    repair_stack_record.sp10[0] = D_8022E2A0.unk0;
    repair_stack_record.sp10[1] = D_8022E2A0.unk4;
    repair_stack_record.sp10[2] = D_8022E2A0.unk8;
    repair_stack_record.sp30[0] = 0;
    do { do { do { temp_a0 = (arg1 & 0xFFFF) * 0x72; } while (0); } while (0); } while (0);
    temp_a1 = (arg0 & 0xFFFF) * 2;
    do { temp = temp_a1 + temp_a0; } while (0);
    temp_t0 = temp + D_80244056;
    temp_a2 = D_80244056 + 0x72;
    do { do { do { temp_a3 = temp_a1 + (temp_a0 + temp_a2); } while (0); } while (0); } while (0);
    do { repair_stack_record.sp30[1] = (f32) ((*(s16 *)((s8 *)temp_t0 + 0)) - (*(s16 *)((s8 *)temp_a3 + 0))); } while (0);
    repair_stack_record.sp30[2] = D_8022E2AC;
    repair_stack_record.sp3C[0] = D_8022E2B0;
    repair_stack_record.sp3C[1] = (f32) ((*(s16 *)((s8 *)temp_a3 + 2)) - (*(s16 *)((s8 *)temp_a3 + 0)));
    repair_stack_record.sp3C[2] = 0;
    repair_stack_record.sp48[0] = D_8022E2B0;
    temp_a1_2 = temp_a1 + (temp_a0 + (temp_a2 + 0x72));
    repair_stack_record.sp48[1] = (f32) ((*(s16 *)((s8 *)temp_a1_2 + 2)) - (*(s16 *)((s8 *)temp_a3 + 0)));
    repair_stack_record.sp48[2] = D_8022E2B0;
    repair_stack_record.sp54[0] = 0;
    repair_stack_record.sp54[1] = (f32) ((*(s16 *)((s8 *)temp_a1_2 + 0)) - (*(s16 *)((s8 *)temp_a3 + 0)));
    repair_stack_record.sp54[2] = D_8022E2B0;
    repair_stack_record.sp60[0] = D_8022E2AC;
    repair_stack_record.sp60[1] = (f32) ((*(s16 *)((s8 *)temp_a3 + (-2))) - (*(s16 *)((s8 *)temp_a3 + 0)));
    repair_stack_record.sp60[2] = 0;
    repair_stack_record.sp6C[0] = D_8022E2AC;
    repair_stack_record.sp6C[1] = (f32) ((*(s16 *)((s8 *)temp_t0 + (-2))) - (*(s16 *)((s8 *)temp_a3 + 0)));
    repair_stack_record.sp6C[2] = D_8022E2AC;
    func_80029BE8(repair_stack_record.sp3C, repair_stack_record.sp30, repair_stack_record_.sp78);
    func_80029BE8(repair_stack_record.sp48, repair_stack_record.sp3C, repair_stack_record_.sp84);
    func_80029BE8(repair_stack_record.sp54, repair_stack_record.sp48, repair_stack_record_.sp90);
    func_80029BE8(repair_stack_record.sp60, repair_stack_record.sp54, repair_stack_record_.sp9C);
    func_80029BE8(repair_stack_record.sp6C, repair_stack_record.sp60, repair_stack_record_.spA8);
    func_80029BE8(repair_stack_record.sp30, repair_stack_record.sp6C, repair_stack_record_.spB4);
    var_a0 = 0;
    do {
        temp_a1_web = ((var_a0 & 0xFF) * 0xC); temp_v0 = repair_stack_record_.sp78 + temp_a1_web;
        repair_stack_record.sp10[0] += (*(f32 *)((s8 *)temp_v0 + 0));
        repair_stack_record.sp10[1] += (*(f32 *)((s8 *)temp_v0 + 4));
        repair_stack_record.sp10[2] += (*(f32 *)((s8 *)temp_v0 + 8));
        var_a0 += 1;
    } while ((var_a0 & 0xFF) != 6);
    repair_stack_record.sp10[0] /= D_8022E2B4;
    repair_stack_record.sp10[1] /= D_8022E2B4;
    repair_stack_record.sp10[2] /= D_8022E2B4;
    func_80029B4C(repair_stack_record.sp10, repair_stack_record.sp20);
    do {
        temp_a0_2_web = ((arg0 & 0xFFFF) * 3) + ((arg1 & 0xFFFF) * 0xAB);
        *(D_80248160 + temp_a0_2_web) = (s8) (s32) ((f64) repair_stack_record.sp20[0] * D_8022E2B8);
        *(D_80248161 + temp_a0_2_web) = (s8) (s32) ((f64) repair_stack_record.sp20[1] * D_8022E2B8);
        *(D_80248162 + temp_a0_2_web) = (s8) (s32) ((f64) repair_stack_record.sp20[2] * D_8022E2B8);
    } while (0);
}
