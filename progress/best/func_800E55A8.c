/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O1, tried by autopilot */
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

M2C_UNK func_80059360(M2C_UNK, M2C_UNK *);          /* extern */
M2C_UNK func_800E5580(u8, u8 *, u8 *);              /* extern */
extern M2C_UNK D_80125370;
extern M2C_UNK D_80125380;

void func_800E55A8(u8 *arg0, s32 arg1_in, M2C_UNK arg2) {
  s32 arg1;
    u8 sp10;
    u8 sp11;
    s32 temp_s1;
    
    s32 var_a0;
    s32 var_s0;
    
    
    s32 var_s1;
    s32 var_s2;
    s32 var_s3;
    s32 var_s4;
    s32 var_v1;
    u8 *var_v0;
    u8 temp_v1;
  var_s2 = arg1_in;
  arg1_in = 0;

    var_s4 = 0;
    var_a0 = 0;
    temp_s1 = var_s2 & 0xFFFF;
    var_v0 = arg0;
    var_s0 = 0; if (temp_s1 > 0) {
        do {
            var_a0 += *var_v0;
            var_s0 += 1;
            var_v0 = arg0 + var_s0;
        } while (var_s0 < temp_s1);
    }
    func_800E5580(var_a0 & 0xFF, &sp10, &sp11);
    do { M2C_FIELD(&D_80125380, u8 *, 0) = sp10; } while (0);
    M2C_FIELD(&D_80125380, u8 *, 1) = sp11;
    var_s3 = var_s2 & 0xFFFF;
    var_s1 = 2;
    if (var_s3 > 0) {
        var_v1 = var_s3 < 8;
        do {
            var_s2 = (var_v1 ^ 1) * 8;
            if (var_v1 != 0) {
                var_s2 = var_s3;
            }
            var_s3 -= 8;
            var_s0 = 1;
            if (var_s2 > 0) {
                do {
                    *((s8 *)((s8 *)&D_80125370 + var_s0)) = *(arg0 + var_s4) ^ 0x5A;
                    var_s0 += 1;
                    var_s4 += 1;
                } while (var_s2 >= var_s0);
                var_s0 = 1;
                if (var_s2 > 0) {
                    do {
                        func_800E5580(*((u8 *)((s8 *)&D_80125370 + var_s0)), &sp10, &sp11);
                        *((s8 *)((s8 *)&D_80125380 + var_s1)) = sp10;do{do{do{do{
                        temp_s1 = var_s1 + 1;}while(0);}while(0);}while(0);}while(0);
                        *((s8 *)((s8 *)&D_80125380 + temp_s1)) = sp11;
                        var_s0 += 1;
                        var_s1 = temp_s1 + 1;
                    } while (var_s2 >= var_s0);
                }
            }
            var_v1 = var_s3 < 8;
        } while (var_s3 > 0);
    }
    *((s8 *)((s8 *)&D_80125380 + var_s1)) = 0x63;
    var_s1 = 0;
    do {
        if (*((s8 *)((s8 *)&D_80125380 + var_s1)) == 0x63) {
            *((s8 *)((s8 *)&D_80125380 + var_s1)) = 0;
            var_s1 += 1;
        } else {
            temp_v1 = *((s8 *)((s8 *)&D_80125380 + var_s1));
            *((s8 *)((s8 *)&D_80125380 + var_s1)) = temp_v1 + 0x41;
            if (var_s1 & 1) {
                *((s8 *)((s8 *)&D_80125380 + var_s1)) = temp_v1 + 0x4B;
            }
            var_s1 += 1;
        }
    } while (var_s1 < 0x32);
    func_80059360(arg2, &D_80125380);
}
