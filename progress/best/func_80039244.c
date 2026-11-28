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

s32 func_800395B8(void *, s32);                     /* extern */
extern s32 D_80093278;
extern u8 D_80093284;
extern u8 D_8009328E;
extern s32 D_80093AD8;
extern u8 D_80093BA0[];
extern s32 D_800B285C;
extern s16 D_802082C4;

void func_80039244(void *arg0) {
    s32 *var_v0_2;
    s32 temp_s2;
    s32 var_v1_2;
    void *temp_s1;
    int temp;
    s32 temp2;
    int temp3;

    if ((D_8009328E != 0) && ((*(u16 *)((s8 *)arg0 + 0x24A)) != 0xC)) {
        s32 var_v1_a1;
        s16 var_v0_a1;
        var_v0_a1 = D_802082C4;
        temp = var_v0_a1 * 4;
        var_v1_a1 = temp;
        temp = (var_v1_a1 + var_v0_a1); var_v1_2 = temp * 4; goto block_6;
    }
    if (D_80093284 != 0) {
      s32 var_v1_2_a1;
        temp2 = D_80093278 * 0x14;
        var_v1_2_a1 = temp2;
      temp_s1 = (void *) ((var_v1_2_a1) + (s32) (&D_80093AD8));
    } else {
      s16 var_v0_a2;
        var_v0_a2 = (*(s16 *)((s8 *)arg0 + 0x11C));
temp3 = var_v0_a2 * 5;
var_v1_2 = temp3 * 4;
block_6:
      temp_s1 = var_v1_2 + (D_80093BA0);
    }
    
    temp_s2 = D_800B285C;
    if (((*(u16 *)((s8 *)arg0 + 0x24A)) == 0xC) || (((*(s16 *)((s8 *)arg0 + 0x11E)) != 0) && (D_8009328E == 0)) || !(func_800395B8(arg0, temp_s2) & 0xFF)) {
        (*(s32 *)((s8 *)arg0 + 0x1D0)) = (s32) ((s32) ((*(s16 *)((s8 *)temp_s1 + 0)) * temp_s2) / 4096);
        (*(s32 *)((s8 *)arg0 + 0x1D4)) = (s32) ((s32) ((*(s16 *)((s8 *)temp_s1 + 2)) * temp_s2) / 4096);
        (*(s32 *)((s8 *)arg0 + 0x1E8)) = (s32) ((s32) ((*(s16 *)((s8 *)temp_s1 + 0xC)) * temp_s2) / 4096);
        (*(s32 *)((s8 *)arg0 + 0x1DC)) = (s32) ((s32) ((*(s16 *)((s8 *)temp_s1 + 6)) * temp_s2) / 4096);
        (*(s32 *)((s8 *)arg0 + 0x1EC)) = (s32) ((s32) ((*(s16 *)((s8 *)temp_s1 + 0xE)) * temp_s2) / 4096);
        (*(u16 *)((s8 *)arg0 + 0x1E4)) = (u16) (*(u16 *)((s8 *)temp_s1 + 0xA));
        (*(s32 *)((s8 *)arg0 + 0x208)) = (s32) (*(s32 *)((s8 *)arg0 + 0x1E8));
    }
    (*(s32 *)((s8 *)arg0 + 0x1D8)) = (s32) ((s32) ((*(s16 *)((s8 *)temp_s1 + 4)) * temp_s2) / 4096);
    (*(s32 *)((s8 *)arg0 + 0x1E0)) = (s32) ((s32) ((*(s16 *)((s8 *)temp_s1 + 8)) * temp_s2) / 4096);
    (*(s32 *)((s8 *)arg0 + 0x1F0)) = (s32) ((s32) ((*(s16 *)((s8 *)temp_s1 + 0x10)) << 0xC) / temp_s2);
    (*(s32 *)((s8 *)arg0 + 0x20C)) = (s32) (*(s32 *)((s8 *)arg0 + 0x1DC));
    (*(s32 *)((s8 *)arg0 + 0x210)) = (s32) (*(s32 *)((s8 *)arg0 + 0x1EC));
}
