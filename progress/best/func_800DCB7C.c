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

s32 func_8005C894();
s32 func_8005D6A0();
s32 func_8005DE68();
s32 func_8005F73C();
s32 func_8006DB14();
s32 func_800DABD4();
s32 func_800DD230();
s32 func_800DDC4C();
typedef union { struct { unsigned int w0; unsigned int w1; } words; long long force_structure_alignment; } Gfx;
#ifndef _SHIFTL
#define _SHIFTL(v, s, w) ((unsigned int)(((unsigned int)(v) & ((0x01 << (w)) - 1)) << (s)))
#endif
#ifndef gDPNoParam
#define gDPNoParam(pkt, cmd) { Gfx *_g = (Gfx *)(pkt); _g->words.w0 = _SHIFTL(cmd, 24, 8); _g->words.w1 = 0; }
#endif
#ifndef gDPPipeSync
#define gDPPipeSync(pkt) gDPNoParam(pkt, 0xE7)
#endif
#ifndef gRawWords
#define gRawWords(pkt, a, b) { Gfx *_g = (Gfx *)(pkt); _g->words.w0 = (a); _g->words.w1 = (b); }
#endif
extern Gfx *D_800AD1E4;
extern u8 D_80117436;
extern u8 D_80117439;
extern char D_8011ACC0[];

void func_800DCB7C(s16 arg0, s16 arg1, u8 arg2) {
  Gfx *gfx;
  s32 __repair_temp_v0_6_wide;
    s32 temp_s2;
    s32 var_fp;
    s32 var_s7;
    u32 var_v0;
    u8 temp_v0_6;
    void *temp_v0;
    void *temp_v0_2;
    void *temp_v0_3;
    void *temp_v0_4;
    void *temp_v0_5;
    void *temp_v1;
    void *temp_v1_2;
    void *temp_v1_3;
    void *temp_v1_4;
    void *temp_v1_5;
    void *temp_v1_6;
    void *temp_v1_7;
    void *temp_v1_8;
    void *temp_v1_9;
    Gfx **__base_D_800AD1E4;
    s32 temp;


    var_s7 = 0;
    var_fp = 0;
    __base_D_800AD1E4 = &D_800AD1E4;
    { gfx = (*__base_D_800AD1E4);
        gDPPipeSync(gfx++);
        gRawWords(gfx++, 0xB900031D, 0x552038);
        gRawWords(gfx++, 0xBA001301, 0x80000);
        gRawWords(gfx++, 0xBA000C02, 0x2000);
        gRawWords(gfx++, 0xBA000E02, 0);
        gRawWords(gfx++, 0xBB000001, 0x80008000);
        gRawWords(gfx++, 0xB6000000, -1);
        gRawWords(gfx++, 0xB7000000, 0x205);
        (*__base_D_800AD1E4) = gfx; }
    func_8005DE68(arg0, arg1);
    { gfx = (*__base_D_800AD1E4);
        gDPPipeSync(gfx++);
        gRawWords(gfx++, 0xB900031D, 0x504A50);
        gRawWords(gfx++, 0xBA001301, 0x80000);
        gRawWords(gfx++, 0xBA000C02, 0x2000);
        gRawWords(gfx++, 0xBA000E02, 0);
        gRawWords(gfx++, 0xBB000001, 0x80008000);
        (*__base_D_800AD1E4) = gfx; }
    if (!(arg2)) {
        func_8005F73C(arg0, arg1);
    }
    var_v0 = 0 & 0xFF;
    if ((D_80117436 == 1) & !(arg2)) {
        func_800DDC4C((s16) (u16) arg0, (s16) (u16) arg1);
        var_v0 = 0 & 0xFF;
    }
    if (var_v0 < (u8) D_80117439) {
        temp_s2 = arg2;
        do {
            temp_v0_6 = *(u8 *)(((var_fp & 0xFF) * 8) + D_8011ACC0);
            if (temp_v0_6 != 0xFE) {
                if (temp_v0_6 != 1) {
__repair_temp_v0_6_wide = temp_v0_6;
                    temp = (s32) __repair_temp_v0_6_wide;
                    if (temp >= 2) {
                        if (__repair_temp_v0_6_wide != 2) {
                            var_s7 += 1;
                        } else {
                            if (temp_s2 == 0) {
                                func_800DD230((s16) (u16) arg0);
                            }
                            goto block_20;
                        }
                    } else if (__repair_temp_v0_6_wide != 0) {
                        var_s7 += 1;
                    } else {
                        func_8005C894((s16) (u16) arg0, (s16) (u16) arg1);
                        var_s7 += 1;
                    }
                } else if (temp_s2 == 0) {
                    func_8005D6A0(var_fp & 0xFF, (s16) (u16) arg0, (s16) (u16) arg1);
                    var_s7 += 1;
                } else {
block_20:
                    var_s7 += 1;
                }
            }
            var_fp += 1;
        } while ((u32) (var_s7 & 0xFF) < (u8) D_80117439);
    }
    func_8006DB14((s16) (u16) arg0, (s16) (u16) arg1);
    if (!(arg2)) {
        func_800DABD4((s16) (u16) arg0, (s16) (u16) arg1);
    }
}
