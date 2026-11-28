/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O1, tried by autopilot */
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

extern unsigned char D_800BCFB7;
extern unsigned char D_800BCFB8;
extern unsigned char D_800BCFB9;
extern unsigned char D_800BCFBA;
extern unsigned char D_800BCFBB;
s32 func_80059360();
s32 func_8005939C();
s32 func_8005944C();
s32 func_802304B0_code_8022EED0();
s32 func_80238AA8_code_8022EED0();
s32 func_8023E1F8_code_8022EED0();
s8 func_8023EAEC_code_8022EED0();
extern char D_800BBB50[];
extern char D_800BC6D4[];
extern char D_800BC6D5[];
extern char D_800BC6D6[];
extern char D_800BC6D7[];
extern char D_800BC6D8[];
extern char D_800BC6D9[];
extern char D_800BCBA4[];
extern char D_800BCBA8[];
extern u16 D_800BCDE4;
extern char D_800BCE06[];
extern char D_800BCF66[];
extern char D_8022E950[];

typedef struct { unsigned char head[0x40F]; unsigned char field; } __repair_view40F_u8;
typedef struct { unsigned char head[0x411]; unsigned char field; } __repair_view411_u8;
typedef struct { unsigned char head[0x412]; unsigned char field; } __repair_view412_u8;
extern u8 D_800BC804[][308];
extern u8 D_800BC805[][308];

typedef struct { unsigned char head[0x410]; unsigned char field; } __repair_view410_u8;
typedef struct { unsigned char head[0x413]; unsigned char field; } __repair_view413_u8;
void func_8023EF94_code_8022EED0(s32 arg0) {
    char *held_D_800BCBA8;
    char *held_D_800BCF66;
    u8 *__base_D_800BCE06;
    s32 __index_D_800BCE06;
    s32 temp_s0_2;
    s32 temp_s2;
    s32 temp_v0;
    s8 var_v0;
    s8 var_v0_2;
    u8 temp_a0;
    
    void *temp_s0;
    s32 temp;
    char *__base_D_800BBB50;


    __base_D_800BCE06 = 0;

    { temp = arg0 & 0xFFFF; }
    /*__repair_chain_scope*/do { temp_v0 = temp * 0x134;
    D_800BC805[0][temp_v0] = 0; } while (0);
    /*__repair_chain_scope*/do { D_800BC804[0][temp_v0] = 0x10; } while (0);
    var_v0 = 0;
    if (D_800BCDE4 > var_v0) {
        temp_s2 = arg0 & 0xFFFF;
        var_v0 = 0;
        do {
            __base_D_800BBB50 = D_800BBB50;
            held_D_800BCF66 = D_800BCF66;
            held_D_800BCBA8 = D_800BCBA8;
            __index_D_800BCE06 = (var_v0) * 0x16;
            __base_D_800BCE06 = D_800BCE06;
            if (func_8005944C(__base_D_800BCE06 + __index_D_800BCE06, D_8022E950, 7) & 0xFF) {
                do {

                } while (!(func_802304B0_code_8022EED0((var_v0 * 0x16) + D_800BCE06, (var_v0 * 4) + D_800BCF66, arg0 & 0xFFFF, 0, 0x200, D_800BCBA4) & 0xFF));
                temp_s0 = held_D_800BCBA8 + 0x40F;
                { func_80238AA8_code_8022EED0(held_D_800BCBA8, temp_s0); }
                var_v0_2 = var_v0;
                if (func_8005939C(temp_s0) >= 6) {
                    if (func_8005939C(temp_s0) >= 0xE) {
                        goto block_13;
                    } else {
                        var_v0_2 = var_v0;
                        if ((((__repair_view40F_u8 *)&D_800BCBA8)->field) == 0x30) {
                            var_v0_2 = var_v0;
                            var_v0_2 = var_v0; if (((((__repair_view411_u8 *)&D_800BCBA8)->field) - 0x30) == 3) {
                                if ((((__repair_view412_u8 *)&D_800BCBA8)->field) == 0x2E) {
                                    temp_a0 = (((__repair_view410_u8 *)&D_800BCBA8)->field) - 0x30;
                                    var_v0_2 = var_v0;
                                    if ((u32) (temp_a0 & 0xFF) < 8U) {
                                        var_v0_2 = var_v0;
                                        if ((((__repair_view413_u8 *)&D_800BCBA8)->field) == (((__repair_view412_u8 *)&D_800BCBA8)->field)) {
                                            temp_s0_2 = temp_s2 * 0x134;
                                            *(D_800BC6D5 + ((D_800BC805[temp_s2][0] * 0xF) + temp_s0_2)) = temp_a0;
                                            *(D_800BC6D4 + ((D_800BC805[temp_s2][0] * 0xF) + temp_s0_2)) = 0;
                                            func_80059360(temp_s0_2 + ((D_800BC805[temp_s2][0] * 0xF) + (held_D_800BCBA8 - 0x4D4)) + 6, (var_v0 * 0x16) + (held_D_800BCBA8 + 0x265));
                                            *(D_800BC6D7 + ((D_800BC805[temp_s2][0] * 0xF) + temp_s0_2)) = func_8023EAEC_code_8022EED0(held_D_800BCBA8 + 0x47);
                                            *(D_800BC6D8 + ((D_800BC805[temp_s2][0] * 0xF) + temp_s0_2)) = func_8023EAEC_code_8022EED0(held_D_800BCBA8 + 0x49);
                                            *(D_800BC6D9 + ((D_800BC805[temp_s2][0] * 0xF) + temp_s0_2)) = func_8023EAEC_code_8022EED0(held_D_800BCBA8 + 0x4B);
                                            *(D_800BC6D6 + ((D_800BC805[temp_s2][0] * 0xF) + temp_s0_2)) = func_8023EAEC_code_8022EED0(held_D_800BCBA8 + 0x4D);
                                            { func_80059360(temp_s0_2 + (held_D_800BCBA8 - 0x3E4) + (D_800BC805[temp_s2][0] * 4), (var_v0 * 4) + held_D_800BCF66);
                                            ((s8 (*)[0x134]) __base_D_800BBB50)[temp_s2][0xcb5] = (s8) (D_800BC805[temp_s2][0] + 1); }
                                            goto block_13;
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            } else {
block_13:
                var_v0_2 = var_v0;
            }
            if (func_8005939C(((var_v0_2) * 0x16) + D_800BCE06) > 0) {
                (*(s8 *)((s8 *)((temp_s2 * 0x134) + __base_D_800BBB50) + 0xCB4)) = (s8) (D_800BC804[temp_s2][0] - 1);
            }
            var_v0_2 = var_v0 + 1;
            var_v0 = var_v0_2;
            var_v0 = var_v0;
        } while (var_v0_2 < (s32) D_800BCDE4);
    }
    func_8023E1F8_code_8022EED0();
}
