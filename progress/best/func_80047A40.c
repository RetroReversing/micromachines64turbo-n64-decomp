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

extern s32 D_80094460;
extern char D_80211250[];

void *func_80047A40(s32 arg0, s32 arg1) {
    s32 i;
  s32 key;
    s32 var_a0;
    s32 var_a2;
    void *temp_t0;
    void *temp_v0;      temp_t0 = (D_80094460 * 0xA) + D_80211250;     D_80094460 += arg0 * arg1;
    i = 0;
    if (i < arg1) {
        loop_0: {
            key = i;
            for (var_a0 = 0; var_a0 < arg0; var_a0++)
            {
              temp_v0 = ((key + (var_a0 * arg1)) * 0xA) + temp_t0;
              M2C_FIELD(temp_v0, s16 *, 0) = 0;
              M2C_FIELD(temp_v0, s8 *, 6) = 0;
              M2C_FIELD(temp_v0, s8 *, 7) = 0;
              M2C_FIELD(temp_v0, s8 *, 8) = 0;
              M2C_FIELD(temp_v0, s16 *, 2) = 0;
              M2C_FIELD(temp_v0, s16 *, 4) = 0;
              M2C_FIELD(temp_v0, s8 *, 9) = 0;
            }
            i += 1;
        } if (i < arg1) { goto loop_0; }
    }
}
