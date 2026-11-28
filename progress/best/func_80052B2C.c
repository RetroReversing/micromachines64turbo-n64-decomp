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

M2C_UNK func_8002FCDC(M2C_UNK, M2C_UNK, M2C_UNK, void *); /* extern */
M2C_UNK func_8003C9B4(void *);                      /* extern */
M2C_UNK func_8003C9E8(void *);                      /* extern */
M2C_UNK func_80054824(void *, M2C_UNK);             /* extern */
M2C_UNK func_8005502C(void *);                      /* extern */
M2C_UNK func_80055340(void *);                      /* extern */
M2C_UNK func_80055578(void *);                      /* extern */
M2C_UNK func_8006EFE8(void *);                      /* extern */
M2C_UNK func_80071AD8();                            /* extern */
M2C_UNK func_800D3D00(void *);                      /* extern */
extern s32 D_80093264;
extern s32 D_800AD1A8;
extern s32 D_800B8560;
extern s32 D_800B8568;
extern s32 D_800B8570;
extern u32 D_800B8574;
extern s32 D_800B8578;
extern M2C_UNK D_800B8580;
extern M2C_UNK D_800B8584;
extern M2C_UNK D_800B8585;
extern M2C_UNK D_800B8586;
extern M2C_UNK D_800B8594;
extern s32 D_800B8644;
extern s32 D_800B8648;
extern s32 D_800B864C;
extern s8 D_80100669;

void func_80052B2C(void *arg0, u32 arg1) {
    s32 var_s2;
    s32 temp_v0;
    s32 temp_v0_2;
    s32 temp_v1;
    s32 var_v0;
    u32 var_s0;

    var_s2 = M2C_FIELD(arg0, s16 *, 0x216);
    func_80071AD8();
    var_s0 = arg1;
    if (D_80093264 == 1) {
        if ((D_800B8560 >= 2) || ((D_800B8560 == D_80093264) && (var_s0 != D_800B8574))) {
            func_80054824(arg0, 1);
            return;
        }
        temp_v1 = D_800B8578 + 1;
        D_800B8578 = temp_v1;
        if (temp_v1 == 1) {
            D_800B864C = 0;
            D_800B8574 = var_s0;
            D_800B8568 = 0;
            D_800B8560 = temp_v1;
        }
        temp_v0 = var_s2 * 0x6;
        *(&D_800B8584 + temp_v0) = 1;
        do { *(&D_800B8580 + temp_v0) = D_800B8568;
        *(&D_800B8586 + temp_v0) = (s16) var_s0;
        *(&D_800B8594 + temp_v0) = D_800B8644;
        D_800B8568 += D_800B8570;
        var_v0 = var_s0 < 0x10U; } while (0);
        goto block_13;
    }
    if ((u32) (var_s0 - 9) < 2U) {
        var_s0 += 2;
    }
    if (var_s0 == 5) {
        var_s0 = 0xF;
    }
    var_s2 = M2C_FIELD(arg0, s16 *, 0x216);
    temp_v0_2 = var_s2 * 0x6;
    *(&D_800B8584 + temp_v0_2) = 1;
    *(&D_800B8586 + temp_v0_2) = (s16) var_s0;
    *(&D_800B8594 + temp_v0_2) = D_800B8644;
    *(&D_800B8580 + temp_v0_2) = 0;
block_13:
    if ((var_s0 < 0x10U) != 0) {
        switch (var_s0) {
        case 0:
        case 1:
        case 2:
        case 3:
        case 14:
            M2C_FIELD(arg0, s8 *, 0x12C) = 1;
            M2C_FIELD(arg0, s8 *, 0x98) = 0;
            M2C_FIELD(arg0, s32 *, 0x84) = 0;
            func_800D3D00(arg0);
            func_8002FCDC(0x32, 0, 0x80, arg0 + 0xD4);
block_22:
            D_800B8648 += 1;
            *(&D_800B8585 + var_s2 * 0x6) = 1;
            break;
        case 4:
            M2C_FIELD(arg0, s8 *, 0x12C) = 1;
            M2C_FIELD(arg0, s8 *, 0x98) = 0;
            M2C_FIELD(arg0, s32 *, 0x84) = 0;
            func_800D3D00(arg0);
            func_8002FCDC(0x35, 0, 0x80, arg0 + 0xD4);
            goto block_22;
        case 5:
        case 15:
            M2C_FIELD(arg0, s8 *, 0x12C) = 1;
            M2C_FIELD(arg0, s8 *, 0x98) = 1;
            M2C_FIELD(arg0, s32 *, 0x84) = 0;
            *(&D_800B8585 + var_s2 * 0x6) = 0;
            func_80055340(arg0);
            break;
        case 6:
            M2C_FIELD(arg0, s8 *, 0x12C) = 1;
            M2C_FIELD(arg0, s8 *, 0x98) = 1;
            M2C_FIELD(arg0, s32 *, 0x84) = 0;
            *(&D_800B8585 + var_s2 * 0x6) = 0;
            func_8006EFE8(arg0);
            M2C_FIELD(arg0, s8 *, 0x254) = 0;
            func_8005502C(arg0);
            break;
        case 8:
            M2C_FIELD(arg0, s8 *, 0x12C) = 1;
            M2C_FIELD(arg0, s8 *, 0x98) = 1;
            M2C_FIELD(arg0, s32 *, 0x84) = 0;
            *(&D_800B8585 + var_s2 * 0x6) = 0;
            func_80055578(arg0);
            break;
        case 7:
        case 9:
        case 10:
        case 11:
        case 12:
            M2C_FIELD(arg0, s8 *, 0x12C) = 1;
            M2C_FIELD(arg0, s8 *, 0x98) = 0;
            M2C_FIELD(arg0, s32 *, 0x84) = 0;
            D_800B8648 += 1;
            *(&D_800B8585 + var_s2 * 0x6) = 1;
            break;
        case 13:
            M2C_FIELD(arg0, s8 *, 0x12C) = 1;
            M2C_FIELD(arg0, s8 *, 0x98) = 0;
            M2C_FIELD(arg0, s32 *, 0x84) = 0;
            func_800D3D00(arg0);
            goto block_22;
        }
    }
    func_8003C9B4(arg0);
    func_8003C9E8(arg0);
    if ((D_80093264 == 1) || (D_800AD1A8 == M2C_FIELD(arg0, s16 *, 0x216))) {
        D_80100669 = 1;
    }
}
