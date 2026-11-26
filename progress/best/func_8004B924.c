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

extern short D_800B37E0;
extern short D_800B37E2;
extern short D_800B37E4;
extern short D_800B37E6;
extern short D_800B37E8;
extern short D_800B37EA;
extern short D_800B37EC;
extern short D_800B37EE;
extern short D_800B37F0;
static inline short __repair_store_halfword(int x){x=(unsigned int)x<<16;x=(int)x>>16;return x;}


s32 func_8004B924(void *arg0, void *arg1) {
    short *__base_D_800B37EC;
    s32 unksp2;
    

    (*(u16 *)((s8 *)arg1 + 0)) = unksp2;
    do { do { do { do { __base_D_800B37EC = &D_800B37EC; } while (0); } while (0); } while (0); } while (0);
    (*(u16 *)((s8 *)arg1 + 2)) = __repair_store_halfword(((s32) (((*__base_D_800B37EC) * (*(s16 *)((s8 *)arg0 + 0))) + (D_800B37EE * (*(s16 *)((s8 *)arg0 + 2))) + (D_800B37F0 * (*(s16 *)((s8 *)arg0 + 4)))) >> 0xC));
    return ((s32) (((*__base_D_800B37EC) * (*(s16 *)((s8 *)arg0 + 0))) + (D_800B37EE * (*(s16 *)((s8 *)arg0 + 2))) + (D_800B37F0 * (*(s16 *)((s8 *)arg0 + 4)))) >> 0xC);
}
