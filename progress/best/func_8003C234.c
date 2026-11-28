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

extern int D_80026754;
extern int D_80026758;
void *func_8003C528();
s32 func_8003F7CC();
s32 func_800E3FB4();
s32 func_800E4640();
s32 func_800E4B6C();
extern char D_8002674C[];
extern s32 D_800AD1A8;
extern s32 D_800AD208;
extern s32 D_800B8560;
extern char D_802081A8[];
extern char D_8020827C[];
extern char D_80208280[];
extern char D_80208284[];
extern char D_802082B8[];
extern char D_802082D4[];
extern char D_80208308[];

void func_8003C234(void *arg0) {
    s32 sp18[2];
    
    s32 temp_a1;
    s32 temp_a2;
    s32 temp_v1;
    s32 temp_v1_2;
    s32 temp_v1_3;
    s32 temp_v1_4;
    s32 temp_v1_5;
    s32 temp_v1_6;
    s32 var_a1;
    s32 var_a2;
    s32 var_a3;
    s32 var_a3_2;
    s32 var_t0;
    s32 var_t1;
    s32 var_t2;
    s32 var_v0;
    s32 var_a1_2;
    u8 var_v0_2;
    u8 var_v1;
    
    void *temp_v0_2;
    void *temp_v0;

    sp18[0] = D_80026754;
    sp18[1] = D_80026758;
    var_t0 = 0xF4240;
    var_t1 = 0xF4240;
    var_a1 = -0xF4240;
    var_a2 = -0xF4240;
    if ((*(u8 *)((s8 *)arg0 + 0x66)) != 0) {
        func_800E4B6C(arg0, 0xFFF0BDC0, 0xFFF0BDC0);
        goto block_31;
    }
    if (D_800AD1A8 == -1) {
        var_t2 = 0;
        if (D_800B8560 != 2) {
            var_a3 = 0;
            if (D_800AD208 > 0) {
                do {
                    temp_v0 = (((((var_a3 * 4) + var_a3) * 8) - var_a3) * 0x10) + D_802081A8;
                    if ((*(u8 *)((s8 *)temp_v0 + 0x12E)) == 0) {
                        temp_v1 = (*(s32 *)((s8 *)temp_v0 + 0xD4));
                        var_t2 = 1;
                        if (temp_v1 < var_t0) {
                            var_t0 = temp_v1;
                        }
                        temp_v1_2 = (*(s32 *)((s8 *)temp_v0 + 0xD8));
                        if (temp_v1_2 < var_t1) {
                            var_t1 = temp_v1_2;
                        }
                        temp_v1_3 = (*(s32 *)((s8 *)temp_v0 + 0xD4));
                        if (var_a1 < temp_v1_3) {
                            var_a1 = temp_v1_3;
                        }
                        temp_v1_4 = (*(s32 *)((s8 *)temp_v0 + 0xD8));
                        if (var_a2 < temp_v1_4) {
                            var_a2 = temp_v1_4;
                        }
                        temp_v1_5 = (*(s32 *)((s8 *)temp_v0 + 0xDC));
                        if (temp_v1_5 < sp18[0]) {
                            sp18[0] = temp_v1_5;
                        }
                    }
                    var_a3 += 1;
                    
                } while (var_a3 < D_800AD208);
            }
            if (var_t2 & 0xFF) {
                temp_a1 = (s32) (var_a1 + var_t0) / 2;
                temp_a2 = (s32) (var_a2 + var_t1) / 2;
                func_800E4640(arg0, temp_a1, temp_a2, sp18[0], temp_a1, temp_a2);
                temp_v0 = func_8003C528();
                var_v1 = 0;
                if (temp_v0 == NULL) {
                  u8 var_v0_2_1;
                    var_v0_2_1 = 0;
                  var_a1_2 = var_v0_2_1 & 0xFFFF;
                } else {
                  u8 var_v0_2_2;
                    temp_v0_2 = (*(s32 **)((s8 *)temp_v0 + 0x110));
                    var_v1 = (*(u8 *)((s8 *)temp_v0_2 + 6));
                    var_v0_2_2 = (*(u8 *)((s8 *)temp_v0_2 + 7));
                  var_a1_2 = var_v0_2_2 & 0xFFFF;
                }
                
                if (((var_v1 >= 9 && var_v1 <= 11) | (var_a1_2 >= 0x32U)) == 0) {
                    var_a1_2 = 0x13;
                }
                goto block_30;
            }
        }
    } else {
        temp_v1_6 = D_800AD1A8 * 0x270;
        if ((*(u16 *)(D_80208308 + temp_v1_6) == 0) && (*(D_802082D4 + temp_v1_6) == 0)) {
            if ((*(u8 *)((s8 *)arg0 + 0x67)) != 0) {
                sp18[0] = (*(s32 *)((s8 *)arg0 + 0x20));
                var_a3_2 = sp18[0] + ((*(s32 *)(D_80208284 + temp_v1_6) - sp18[0]) / 10);
            } else {
                var_a3_2 = *(s32 *)(D_80208284 + (D_800AD1A8 * 0x270));
                (*(u8 *)((s8 *)arg0 + 0x67)) = 1U;
            }
            func_800E4640(arg0, *(s32 *)(D_8020827C + temp_v1_6), *(s32 *)(D_80208280 + temp_v1_6), var_a3_2);
            var_a1_2 = (*(u8 *)((s8 *)(*(s32 *)(D_802082B8 + (D_800AD1A8 * 0x270))) + 7));
block_30:
            func_800E3FB4(arg0, var_a1_2);
        }
block_31:
        func_8003F7CC(arg0);
    }
}
