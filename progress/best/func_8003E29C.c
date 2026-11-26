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

s32 func_8002FCDC(s32, s32, s32, void *); /* extern */
s32 func_800399C4(s32, s32, s32);               /* extern */
s32 func_8003E498(void *, void *, s32, s32);    /* extern */
s32 func_80049630(s32, s32);                        /* extern */
s32 func_80054824(void *, s32);             /* extern */
s32 func_80070AF8(void *);                      /* extern */

int abs(int);
s32 func_8003E29C(void *arg0, void *arg1) {
  s32 sentinel_const0 = 6;
  s32 sentinel_const1 = 6;
    s32 temp_s2;
    s32 temp_s3;
    s32 temp_v0;
    s32 var_v0;
    u16 temp_v1;
    

    if ((*(s32 *)((s8 *)arg0 + 0x138)) == (*(s32 *)((s8 *)arg1 + 0x138))) {
        if (((*(u16 *)((s8 *)arg0 + 0x160)) == 0) && ((*(u16 *)((s8 *)arg1 + 0x160)) == 0) && ((*(u8 *)((s8 *)arg0 + 0x12E)) == 0) && ((*(u8 *)((s8 *)arg1 + 0x12E)) == 0) && ((*(u8 *)((s8 *)arg0 + 0x12C)) == 0) && ((*(u8 *)((s8 *)arg1 + 0x12C)) == 0)) {
            var_v0 = abs((*(s32 *)((s8 *)arg1 + 8)) - (*(s32 *)((s8 *)arg0 + 8)));
            if (var_v0 >= 0x1389) {
                goto block_10;
            }
            temp_s3 = (s32) ((*(s32 *)((s8 *)arg1 + 0)) - (*(s32 *)((s8 *)arg0 + 0))) >> 8;
            temp_s2 = (s32) ((*(s32 *)((s8 *)arg1 + 4)) - (*(s32 *)((s8 *)arg0 + 4))) >> 8;
            temp_v0 = func_800399C4(temp_s3, temp_s2, 0);
            if (temp_v0 < 0x3C) {
                temp_v1 = (*(u16 *)((s8 *)arg1 + 0x24A));
                if (temp_v1 == 5) {
                    if ((*(u16 *)((s8 *)arg0 + 0x24A)) != temp_v1) {
void *var_a0;

                        func_8002FCDC(0x13, 0, 0x80, arg0 + 0xD4);
                        var_a0 = arg0;
                        func_80054824(var_a0, 2);
                        return temp_v0;
                    }
                    goto block_18;
                }
                if ((*(u16 *)((s8 *)arg0 + 0x24A)) == 5) {
block_18:
                    if ((*(u16 *)((s8 *)arg1 + 0x24A)) != 5) {
void *var_a0;

                        func_8002FCDC(0x13, 0, 0x80, arg1 + 0xD4);
                        var_a0 = arg1;
                        func_80054824(var_a0, 2);
                        return temp_v0;
                    }
                    goto block_22;
                }
block_22:
                func_8003E498(arg0, arg1, func_80049630(temp_s3, temp_s2), (0x3C - temp_v0) + 2);
                (*(s8 *)((s8 *)arg0 + 0xA2)) = 1;
                (*(s8 *)((s8 *)arg1 + 0xA2)) = 1;
                if ((*(u16 *)((s8 *)arg0 + 0x24A)) == sentinel_const1) {
                    func_80070AF8(arg0);
                }
                if ((*(u16 *)((s8 *)arg1 + 0x24A)) == sentinel_const0) {
                    func_80070AF8(arg1);
                }
                /* Duplicate return node #27. Try simplifying control flow for better match */
                return temp_v0;
            }
            return temp_v0;
        }
        goto block_11;
    }
block_10:
block_11:
    return 0x7FFFFFFF;
}
