#include "decompdecomp_sync_79a72b853d8838a137ae.h"
#line 1 "func.c"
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
        var_v0 = 0;
        do {
            __base_D_800BCE06 = D_800BCE06;
            held_D_800BCF66 = D_800BCF66;
            held_D_800BCBA8 = D_800BCBA8;
            __index_D_800BCE06 = (var_v0) * 0x16;
            temp_s2 = arg0 & 0xFFFF;
            __base_D_800BBB50 = D_800BBB50;
            if (func_8005944C(__base_D_800BCE06 + __index_D_800BCE06, D_8022E950, 7) & 0xFF) {
                do {

                } while (!(func_802304B0_code_8022EED0((var_v0 * 0x16) + D_800BCE06, (var_v0 * 4) + D_800BCF66, arg0 & 0xFFFF, 0, 0x200, D_800BCBA4) & 0xFF));
                temp_s0 = held_D_800BCBA8 + 0x40F;
                { func_80238AA8_code_8022EED0(held_D_800BCBA8, temp_s0); }
                if (func_8005939C(temp_s0) >= 6) {
                    if (func_8005939C(temp_s0) >= 0xE) {
                        goto block_13;
                    } else {
                        if ((((__repair_view40F_u8 *)held_D_800BCBA8)->field) == 0x30) {
                            if (((((__repair_view410_u8 *)held_D_800BCBA8)->field) - 0x30) == 3) {
                                if ((((__repair_view411_u8 *)held_D_800BCBA8)->field) == 0x2E) {
                                    temp_a0 = (((__repair_view412_u8 *)held_D_800BCBA8)->field) - 0x30;
                                    if ((u32) (temp_a0 & 0xFF) < 8U) {
                                        if ((((__repair_view413_u8 *)held_D_800BCBA8)->field) == (((__repair_view411_u8 *)held_D_800BCBA8)->field)) {
                                            temp_s0_2 = temp_s2 * 0x134;
                                            *(D_800BC6D5 + ((D_800BC805[temp_s2][0] * 0xF) + temp_s0_2)) = temp_a0;
                                            *(D_800BC6D4 + ((D_800BC805[temp_s2][0] * 0xF) + temp_s0_2)) = 0;
                                            { u32 n = D_800BC805[temp_s2][0]; u32 off = (n << 4) - n; char *dst = held_D_800BCBA8 - 0x4D4; off += (u32)dst; off = temp_s0_2 - -off; func_80059360((char *)(off + 6), (char *)((u32)(var_v0 * 0x16) - -(u32)(held_D_800BCBA8 + 0x265))); }
                                            *(D_800BC6D7 + ((D_800BC805[temp_s2][0] * 0xF) + temp_s0_2)) = func_8023EAEC_code_8022EED0(held_D_800BCBA8 + 0x47);
                                            *(D_800BC6D8 + ((D_800BC805[temp_s2][0] * 0xF) + temp_s0_2)) = func_8023EAEC_code_8022EED0(held_D_800BCBA8 + 0x49);
                                            *(D_800BC6D9 + ((D_800BC805[temp_s2][0] * 0xF) + temp_s0_2)) = func_8023EAEC_code_8022EED0(held_D_800BCBA8 + 0x4B);
                                            *(D_800BC6D6 + ((D_800BC805[temp_s2][0] * 0xF) + temp_s0_2)) = func_8023EAEC_code_8022EED0(held_D_800BCBA8 + 0x4D);
                                            { char *dst = held_D_800BCBA8 - 0x3E4; dst = (char *)((u32)temp_s0_2 - -(u32)dst); func_80059360(dst + (D_800BC805[temp_s2][0] * 4), (char *)((u32)(var_v0 * 4) + (u32)held_D_800BCF66));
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
                ;
            }
            if (func_8005939C(((var_v0) * 0x16) + D_800BCE06) > 0) {
                (*(s8 *)((s8 *)((temp_s2 * 0x134) + __base_D_800BBB50) + 0xCB4)) = (s8) (D_800BC804[temp_s2][0] - 1);
            }
            var_v0 = var_v0 + 1;
        } while (var_v0 < (s32) D_800BCDE4);
    }
    func_8023E1F8_code_8022EED0();
}

