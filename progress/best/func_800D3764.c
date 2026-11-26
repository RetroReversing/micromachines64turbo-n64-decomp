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

extern s32 D_80094288;
extern u8 D_800FFC8C;
extern M2C_UNK D_8021FCB4;
extern s32 D_80220904;
extern s32 D_80220914;
extern s32 D_80220924;

void func_800D3764(void) {
    s32 temp_a1;
    s32 temp_a1_2;
    s32 temp_a1_3;
    s32 temp_a1_4;
    s32 var_v0;
    s32 var_v0_2;
    s32 var_v0_3;
    s32 var_v0_4;
    s32 var_v1;
    s32 var_v1_2;
    s32 var_v1_3;
    s32 var_v1_4;
    u8 temp_v0;
    s32 temp;

    if (D_800FFC8C != 7) {
        temp = (s32) D_800FFC8C;
        if (temp >= 8) {
            switch (D_800FFC8C)
            {
              case 0xE:
                                var_v1_2 = D_80094288;
                                if (1 != 0) {
                                    temp_a1_2 = var_v1_2 + 0x16;
                                    var_v0_2 = var_v1_2 * 0x10;
                                    __repair_rows: {
                                        *((M2C_UNK *)((s8 *)&D_8021FCB4 + var_v0_2)) = D_80220924;
                                        var_v1_2 += 1;
                                        var_v0_2 = var_v1_2 * 0x10;
                                    }
                if (var_v1_2 < temp_a1_2) goto __repair_rows;
                                }
                break;

              case 0x15:
                var_v1 = D_80094288;
                if (1 != 0) {
                    var_v0 = var_v1 * 0x10;
                    temp_a1 = var_v1 + 0x16;
                    do {
                        *((M2C_UNK *)((s8 *)&D_8021FCB4 + var_v0)) = D_80220914;
                        var_v1 += 1;
                        var_v0 = var_v1 * 0x10;
                    } while (var_v1 < temp_a1);
                }
                break;
            }
        } else if (D_800FFC8C != 0) {

        } else {
            var_v1_3 = D_80094288;
            if (1 != 0) {
                var_v0_3 = var_v1_3 * 0x10;
                temp_a1_3 = var_v1_3 + 0x16;
                do {
                    var_v1_3 += 1;
                    *((M2C_UNK *)((s8 *)&D_8021FCB4 + var_v0_3)) = D_80220904;
                    var_v0_3 = var_v1_3 * 0x10;
                } while (var_v1_3 < temp_a1_3);
            }
        }
    } else {
        var_v1_4 = D_80094288;
        if (1 != 0) {
            temp_a1_4 = var_v1_4 + 0x16;
            var_v0_4 = var_v1_4 * 0x10;
            do {
                *((M2C_UNK *)((s8 *)&D_8021FCB4 + var_v0_4)) = D_80220914;
                var_v1_4 += 1;
                var_v0_4 = var_v1_4 * 0x10;
            } while (var_v1_4 < temp_a1_4);
        }
    }
    temp_v0 = D_800FFC8C + 1;
    D_800FFC8C = temp_v0;
    if ((u32) (temp_v0 & 0xFF) >= 0x1DU) {
        D_800FFC8C = 0;
    }
}
