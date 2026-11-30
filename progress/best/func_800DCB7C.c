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
s32 drawRaceTrackTilemap();
typedef union { struct { unsigned int w0; unsigned int w1; } words; long long force_structure_alignment; } Gfx;
extern Gfx *volatile D_800AD1E4;
extern u8 D_80117436;
extern u8 D_80117439;
extern char D_8011ACC0[];

#define DL(a, b) { Gfx *_t = *__base; *__base = _t + 1; _t->words.w0 = (a); _t->words.w1 = (b); }

void func_800DCB7C(s16 arg0, s16 arg1, u8 arg2) {
  s32 __repair___repair_temp_v0_6_wide_arm;
  s32 __repair_temp_v0_6_wide;
    s32 var_fp;
    s32 var_s7;
    u32 var_v0;
    u8 temp_v0_6;
    Gfx *volatile *__base;
    s32 temp;


    var_fp = 0;
    var_s7 = 0;
    __base = &D_800AD1E4;
    DL(0xE7000000, 0);
    DL(0xB900031D, 0x552038);
    DL(0xBA001301, 0x80000);
    DL(0xBA000C02, 0x2000);
    DL(0xBA000E02, 0);
    DL(0xBB000001, 0x80008000);
    DL(0xB6000000, -1);
    DL(0xB7000000, 0x205);
    func_8005DE68(arg0, arg1);
    DL(0xE7000000, 0);
    DL(0xB900031D, 0x504A50);
    DL(0xBA001301, 0x80000);
    DL(0xBA000C02, 0x2000);
    DL(0xBA000E02, 0);
    DL(0xBB000001, 0x80008000);
    if (!(arg2))
    {
        func_8005F73C(arg0, arg1);
    }
    if ((D_80117436 == 1) & !(arg2))
    {
        drawRaceTrackTilemap((s16) (u16) arg0, (s16) (u16) arg1);
    }
    var_v0 = var_s7 & 0xFF;
    if (var_v0 < (u8) D_80117439)
    {
        do
        {
            __repair_temp_v0_6_wide = *(u8 *)(((var_fp & 0xFF) * 8) + D_8011ACC0);
            if (__repair_temp_v0_6_wide != 0xFE)
            {
__repair___repair_temp_v0_6_wide_arm = __repair_temp_v0_6_wide;
                if (__repair___repair_temp_v0_6_wide_arm != 1)
                {

                    temp = (s32) __repair___repair_temp_v0_6_wide_arm;
                    if (temp >= 2)
                    {
                        if (__repair___repair_temp_v0_6_wide_arm != 2)
                        {
                            var_s7 += 1;
                            var_fp += 1;
                        }
                        else
                        {
                            if (arg2 == 0)
                            {
                                func_800DD230((s16) (u16) arg0);
                            }
                            goto block_20;
                        }
                    }
                    else if (__repair___repair_temp_v0_6_wide_arm != 0)
                    {
                        check_1: var_s7 += 1;
                        var_fp += 1;
                    }
                    else
                    {
                        func_8005C894((s16) (u16) arg0, (s16) (u16) arg1);
                        goto check_1;
                    }
                }
                else if (arg2 == 0)
                {
                    func_8005D6A0(var_fp & 0xFF, (s16) (u16) arg0, (s16) (u16) arg1);
                    check_0: var_s7 += 1;
                    var_fp += 1;
                }
                else
                {
block_20:
                    goto check_0;
                }
             } else { var_fp += 1; }
        } while ((u32) (var_s7 & 0xFF) < (u8) D_80117439);
    }
    func_8006DB14((s16) (u16) arg0, (s16) (u16) arg1);
    if (!(arg2))
    {
        func_800DABD4((s16) (u16) arg0, (s16) (u16) arg1);
    }
}
