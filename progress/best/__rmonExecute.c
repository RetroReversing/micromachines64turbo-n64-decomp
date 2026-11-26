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


extern int (*D_8009A510[])();
s32 __rmonSendReply(s32 *, s32, s32);
static inline short __repair_store_halfword(int x){x=(unsigned int)x<<16;x=(int)x>>16;return x;}
 /* extern */

s32 __rmonExecute(void *arg0) {
    struct {
        s32 f10;
        u8 f14;
        s16 f16;
    } __repair_frame;
    s32 temp_v0;
    s8 temp_v1;

    temp_v1 = (*(s8 *)((s8 *)arg0 + 4));
    if (temp_v1 >= 0x35) {
        return -1;
    }
    temp_v0 = D_8009A510[temp_v1](arg0);
    if ((D_8009A510[temp_v1](arg0)) < 0) {
        __repair_frame.f14 = (u8) (*(s8 *)((s8 *)arg0 + 4));
        __repair_frame.f16 = __repair_store_halfword(temp_v0);
        __rmonSendReply(&__repair_frame, 0xC, 1);
    }
    return temp_v0;
}
