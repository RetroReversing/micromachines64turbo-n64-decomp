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

s32 func_80068EC4();
extern s32 D_80093264;
extern u8 D_80093268;
extern void *D_80096A0C;
typedef struct { u16 f0; u8 pad[14]; } Slot_800BDBA0;
extern Slot_800BDBA0 D_800BDBA0[];
extern char D_800BDBA4[];
extern char D_800BDBAC[];
extern s32 D_800BDEC0;
extern char D_800BDEC8[];
extern char D_800BDED4[];
extern char D_800BDED8[];
extern s32 *D_800BE1E8;
extern s32 D_800BE1EC;
extern s32 D_800BE1F0;

void func_80068CE0(void) {
    u8 *__base_D_800BDBAC;
    s32 __index_D_800BDBAC;
    s32 sp10;
    s32 sp14;
    s32 sp18;
    s32 var_a0;
    
    
    s32 var_v0;
s32 __repair_phase_var_v0;
    s32 var_a0_2;
    void *temp_v1;
    

    __base_D_800BDBAC = 0;

    __repair_phase_var_v0 = 0;
    var_v0 = 0 * 0x10;
    do {
        *(s32 *)(D_800BDED4 + var_v0) = var_v0 + D_800BDED8;
        __repair_phase_var_v0 += 1;
        var_v0 = __repair_phase_var_v0 * 0x10;
    } while (__repair_phase_var_v0 < 0x31);
    *(s32 *)(D_800BDED4 + var_v0) = 0;
    D_800BE1E8 = D_800BDEC8;
    D_800BE1EC = 0;
    if ((D_80093268 == 0) && (M2C_FIELD(D_80096A0C, u8 *, 0x74) != 0)) {
        __repair_phase_var_v0 = 0;
        if (D_800BDEC0 > 0) {
            do {
                temp_v1 = (__repair_phase_var_v0 * 0x10) + D_800BDBA4;
                do { sp10 = (s32) M2C_FIELD(temp_v1, s16 *, 0); } while (0);
                var_a0_2 = (s32) M2C_FIELD(temp_v1, s16 *, 2);
                sp18 = (s32) M2C_FIELD(temp_v1, s16 *, 4);
                var_a0_2 = D_800BDBA0[__repair_phase_var_v0].f0;
                sp18 = (s32) var_a0_2;
                if ((D_80093264 != 1) & (sp18 >= 0xC)) {
                    switch (var_a0_2)
                    {
                    case 0xC:
                      var_a0_2 = 1;
                      break;
                    case 0xD:
                      var_a0_2 = 2;
                      break;
                    case 0xE:
                      var_a0_2 = 7;
                      break;
                    case 0xF:
                      var_a0_2 = -1;
                      break;
                    default:
                      break;
                    }
                }
                if ((s32) var_a0_2 >= 0) {
                    __index_D_800BDBAC = __repair_phase_var_v0 * 0x10;
                    __base_D_800BDBAC = D_800BDBAC;
                    func_80068EC4(var_a0_2 & 0xFFFF, &sp10, *(__base_D_800BDBAC + __index_D_800BDBAC), __repair_phase_var_v0);
                }
                __repair_phase_var_v0 += 1;
                
            } while (__repair_phase_var_v0 < D_800BDEC0);
        }
    }
    D_800BE1F0 = 0;
}
