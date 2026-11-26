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
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */

s32 *alHeapDBAlloc();
s32 alLink();
s32 func_8008C9CC();
s32 func_8008CA84();
s32 func_8008CB34();
s32 func_8008CBC0();
s32 func_8008CC1C();
s32 func_8008CC78();
s32 func_8008D4A0();
s32 func_8008D8AC();
s32 func_8008DDE0();
s32 func_8008E6F0();
s32 func_8008E90C();
s32 func_8008F618();
s32 func_8008FA70();

void alSynNew(void *arg0, void *arg1) {
int __repair_literal;

    s32 *temp_s0;
    s32 *temp_s0_2;
    s32 *temp_s1;
    s32 *temp_v0;
    s32 *temp_v0_2;
    s32 *temp_v0_3;
    char *var_s2;
    char *var_v1;
    s32 temp_s6;
    s32 var_s3;
    s32 temp_copy;

    temp_s6 = (*(s32 *)((s8 *)arg1 + 0x14));
    (*(s32 *)((s8 *)arg0 + 0)) = 0;
    temp_copy = (s32) (*(s32 *)((s8 *)arg1 + 0x10));
    (*(s32 *)((s8 *)arg0 + 0x20)) = 0;
    (*(s32 *)((s8 *)arg0 + 0x1C)) = 0;
    (*(s32 *)((s8 *)arg0 + 0x3C)) = (s32) (*(s32 *)((s8 *)arg1 + 4));
    (*(s32 *)((s8 *)arg0 + 0x48)) = 0xA0;
    (*(s32 *)((s8 *)arg0 + 0x44)) = (s32) (*(s32 *)((s8 *)arg1 + 0x18));
    (*(s32 *)((s8 *)arg0 + 0x24)) = temp_copy;
    temp_v0 = alHeapDBAlloc(0, 0, temp_s6, 1, 0x1C);
    func_8008CC78(temp_v0);
    (*(s32 **)((s8 *)arg0 + 0x38)) = temp_v0;
    (*(s32 **)((s8 *)arg0 + 0x34)) = alHeapDBAlloc(0, 0, temp_s6, 1, 0x4C);
    (*(s32 *)((s8 *)arg0 + 0x40)) = 1;
    func_8008CBC0((*(s32 **)((s8 *)arg0 + 0x34)), alHeapDBAlloc(0, 0, temp_s6, (*(s32 *)((s8 *)arg1 + 4)), 4), (*(s32 *)((s8 *)arg1 + 4)));
    (*(s32 **)((s8 *)arg0 + 0x30)) = alHeapDBAlloc(0, 0, temp_s6, 1, 0x20);
    func_8008CC1C((*(s32 **)((s8 *)arg0 + 0x30)), alHeapDBAlloc(0, 0, temp_s6, (*(s32 *)((s8 *)arg1 + 4)), 4), (*(s32 *)((s8 *)arg1 + 4)));
    if ((*(u8 *)((s8 *)arg1 + 0x1C)) != 0) {
        func_8008FA70(arg0, 0, arg1, temp_s6);
    } else {
        func_8008E6F0((*(s32 **)((s8 *)arg0 + 0x30)), 2, (*(s32 **)((s8 *)arg0 + 0x34)));
    }
    (*(s32 *)((s8 *)arg0 + 4)) = 0;
    (*(s32 *)((s8 *)arg0 + 8)) = 0;
    (*(s32 *)((s8 *)arg0 + 0x14)) = 0;
    (*(s32 *)((s8 *)arg0 + 0x18)) = 0;
    (*(s32 *)((s8 *)arg0 + 0xC)) = 0;
    (*(s32 *)((s8 *)arg0 + 0x10)) = 0;
    temp_v0_2 = alHeapDBAlloc(0, 0, temp_s6, (*(s32 *)((s8 *)arg1 + 4)), 0xDC);
    /*__repair_loop_weight*/{{{ var_s3 = 0; }}}
__repair_literal = 0;

    if ((*(s32 *)((s8 *)arg1 + 4)) > __repair_literal) {
        var_s2 = temp_v0_2;
        __repair_rows: {
            alLink(var_s2, arg0 + 4);
            (*(s32 *)((s8 *)var_s2 + 8)) = 0;
            temp_s0 = var_s2 + 0x10;
            func_8008CA84(temp_s0, (*(s32 *)((s8 *)arg0 + 0x24)), temp_s6);
            func_8008D4A0(temp_s0, 1, 0);
            temp_s1 = var_s2 + 0x58;
            func_8008CB34(temp_s1, temp_s6);
            func_8008E90C(temp_s1, 1, temp_s0);
            temp_s0_2 = var_s2 + 0x8C;
            func_8008C9CC(temp_s0_2, temp_s6);
            func_8008DDE0(temp_s0_2, 1, temp_s1);
            func_8008D8AC((*(s32 **)((s8 *)arg0 + 0x34)), 2, temp_s0_2);
            (*(s32 **)((s8 *)var_s2 + 0xC)) = temp_s0_2;
            var_s3 += 1;
            var_s2 += 0xDC;
        }
if (var_s3 < (*(s32 *)((s8 *)arg1 + 4))) goto __repair_rows;
    }
    func_8008F618(temp_v0, 1, (*(s32 **)((s8 *)arg0 + 0x30)));
    temp_v0_3 = alHeapDBAlloc(0, 0, temp_s6, (*(s32 *)((s8 *)arg1 + 8)), 0x1C);
    (*(s32 **)((s8 *)arg0 + 0x2C)) = NULL;
    var_s3 = 0;
    if ((*(s32 *)((s8 *)arg1 + 8)) > 0) {
        var_v1 = temp_v0_3;
        do {
            *(s32 *)var_v1 = (*(s32 **)((s8 *)arg0 + 0x2C));
            (*(s32 **)((s8 *)arg0 + 0x2C)) = var_v1;
            var_s3 += 1;
            var_v1 += 0x1C;
        } while (var_s3 < (*(s32 *)((s8 *)arg1 + 8)));
    }
    (*(s32 *)((s8 *)arg0 + 0x28)) = temp_s6;
}
