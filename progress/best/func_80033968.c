/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O1 -g, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

void func_800338E8();
s32 func_80034A4C();
s32 func_80033928();
s32 readWriteControllerPakFile();
s32 func_8007E0E0();
s32 func_8007E270();
s32 func_8007E820();
s32 osPfsAllocateFile();
s32 osPfsDeleteFile();
s32 osPfsFreeBlocks();
s32 osPfsIsPlug();
s32 osPfsRepairId();
s32 osRecvMesg();
s32 osSendMesg();
extern s32 D_80093B5C;
extern char D_800AD128[];
extern char D_800AD460[];
extern char D_800AF670[];
extern char D_800AF690[];
extern char D_800AF6C0[];
extern s32 D_800AF860;
extern s32 D_800AF864;
extern s32 D_800AF868;
extern u16 D_800AF86C;
extern s32 D_800AF870;
extern char D_800AF880[];
extern char D_800AF890[];
extern s32 D_800AF894;
extern char D_800AF8B0[];
extern char D_800AF8B4[];
extern char D_800AF8B8[];
extern char D_800B00B0[];
extern u8 D_800B00C0;
extern char D_800B00C8[];
extern char D_800B01C8[];
extern char D_800B01D8[];
extern char D_800B0218[];
extern char D_800B0228[];

void func_80033968(void) {
    void *sp20;
    s32 sp24;
    u32 sp28;
    s32 sp34;
    u8 sp39;

loop_1:
    osRecvMesg(D_800AD460, &sp20, 1);
    func_800338E8();
    sp24 = M2C_FIELD(sp20, s32 *, 4);
    sp28 = M2C_FIELD(sp20, u32 *, 0);
    switch (sp28) {
    case 0:
        *(s32 *)((sp24 * 4) + D_800B0218) = func_80034A4C(sp24);
        if ((*(s32 *)((sp24 * 4) + D_800B0218) != 2) && (*(s32 *)((sp24 * 4) + D_800B0218) != 7) && (*(s32 *)((sp24 * 4) + D_800B0218) != 8) && (*(s32 *)((sp24 * 4) + D_800B0218) != 9)) {
            if (*(s32 *)((sp24 * 4) + D_800B0218) == 0) {
                goto block_11;
            }
        } else {
block_11:
            D_800B00C0 |= 1 << sp24;
        }
        break;
    case 1:
        sp39 = 0;
        *(s32 *)((sp24 * 4) + D_800B0218) = func_8007E820((sp24 * 0x68) + D_800AF6C0, (sp24 * 4) + D_800B0228, (sp24 * 4) + D_800B00B0);
        if (*(s32 *)((sp24 * 4) + D_800B0218) != 0) {
            sp39 = 1;
        }
        sp34 = 0;
loop_16:
        if (sp34 < 0x10) {
            *(s32 *)((sp34 * 4) + ((sp24 << 6) + D_800B00C8)) = func_8007E0E0((sp24 * 0x68) + D_800AF6C0, sp34, (sp24 << 9) + ((sp34 << 5) + D_800AF8B0));
            if (*(s32 *)((sp34 * 4) + ((sp24 << 6) + D_800B00C8)) == 0) {
                *(s32 *)((sp24 * 0x10) + D_800B01D8 + sp34) = 1;
            } else {
                *(s32 *)((sp24 * 0x10) + D_800B01D8 + sp34) = 0;
            }
            sp34 += 1;
            goto loop_16;
        }
        *((sp24 * 4) + D_800B0218) = osPfsFreeBlocks((sp24 * 0x68) + D_800AF6C0, (sp24 * 4) + D_800B01C8);
        if (*(s32 *)((sp24 * 4) + D_800B0218) != 0) {
            sp39 = 1;
        }
        *((sp24 * 4) + D_800B01C8) = (s32) *(s32 *)((sp24 * 4) + D_800B01C8) >> 8;
        if (sp39 != 0) {
            *(s32 *)((sp24 * 4) + D_800B0228) = -1;
            *(s32 *)((sp24 * 4) + D_800B00B0) = -1;
            *(s32 *)((sp24 * 4) + D_800B01C8) = -1;
        }
        break;
    case 2:
        *(s32 *)((sp24 * 4) + D_800B0218) = osPfsDeleteFile((sp24 * 0x68) + D_800AF6C0, *(D_800AF8B8 + ((D_80093B5C << 5) + (sp24 << 9))), *(D_800AF8B4 + ((D_80093B5C << 5) + (sp24 << 9))), (sp24 << 9) + ((D_80093B5C << 5) + D_800AF8B0) + 0xE, (sp24 << 9) + ((D_80093B5C << 5) + D_800AF8B0) + 0xA);
        if (*(s32 *)((sp24 * 4) + D_800B0218) == 0) {
            *(s32 *)((sp24 * 0x10) + D_800B01D8 + D_800AF894) = 0;
        }
        break;
    case 3:
        if (osPfsIsPlug(D_800AD128, &D_800B00C0) == 0) {
            if (((s32) D_800B00C0 >> sp24) & 1) {
                *(s32 *)((sp24 * 4) + D_800B0218) = 1;
            } else {
                *(s32 *)((sp24 * 4) + D_800B0218) = 0;
            }
        } else {
            *(s32 *)((sp24 * 4) + D_800B0218) = 0;
        }
        break;
    case 4:
        *(s32 *)((sp24 * 4) + D_800B0218) = func_8007E270((sp24 * 0x68) + D_800AF6C0, D_800AF86C, D_800AF870, D_800AF880, D_800AF890, &D_800AF894);
        if (*(s32 *)((sp24 * 4) + D_800B0218) == 0) {
            *(s32 *)((sp24 * 4) + D_800B0218) = readWriteControllerPakFile((sp24 * 0x68) + D_800AF6C0, D_800AF894, 1, D_800AF868, D_800AF864, D_800AF860);
        }
        break;
    case 5:
        *(s32 *)((sp24 * 4) + D_800B0218) = func_8007E270((sp24 * 0x68) + D_800AF6C0, D_800AF86C, D_800AF870, D_800AF880, D_800AF890, &D_800AF894);
        if (*(s32 *)((sp24 * 4) + D_800B0218) == 0) {
            *(s32 *)((D_800AF894 * 4) + ((sp24 << 6) + D_800B00C8)) = func_8007E0E0((sp24 * 0x68) + D_800AF6C0, D_800AF894, (sp24 << 9) + ((D_800AF894 << 5) + D_800AF8B0));
            *(s32 *)((sp24 * 4) + D_800B0218) = *(s32 *)((D_800AF894 * 4) + ((sp24 << 6) + D_800B00C8));
            if (*(s32 *)((sp24 * 4) + D_800B0218) == 0) {
                *(s32 *)((sp24 * 4) + D_800B0218) = readWriteControllerPakFile((sp24 * 0x68) + D_800AF6C0, D_800AF894, 0, D_800AF868, D_800AF864, D_800AF860);
            }
        }
        break;
    case 6:
        *(s32 *)((sp24 * 4) + D_800B0218) = func_8007E270((sp24 * 0x68) + D_800AF6C0, D_800AF86C, D_800AF870, D_800AF880, D_800AF890, &D_800AF894);
        break;
    case 7:
        *(s32 *)((sp24 * 4) + D_800B0218) = func_8007E270((sp24 * 0x68) + D_800AF6C0, D_800AF86C, D_800AF870, D_800AF880, D_800AF890, &D_800AF894);
        if (*(s32 *)((sp24 * 4) + D_800B0218) == 5) {
            *(s32 *)((sp24 * 4) + D_800B0218) = osPfsAllocateFile((sp24 * 0x68) + D_800AF6C0, D_800AF86C, D_800AF870, D_800AF880, D_800AF890, D_800AF864, &D_800AF894);
        }
        if (*(s32 *)((sp24 * 4) + D_800B0218) == 0) {
            *(s32 *)((sp24 * 0x10) + D_800B01D8 + D_800AF894) = 1;
        }
        break;
    case 9:
        *(s32 *)((sp24 * 4) + D_800B0218) = osPfsRepairId((sp24 * 0x68) + D_800AF6C0);
        if (*(s32 *)((sp24 * 4) + D_800B0218) == 0) {
            D_800B00C0 |= 1 << sp24;
        }
        break;
    }
    func_80033928();
    osSendMesg(D_800AF670, D_800AF690, 1);
    goto loop_1;
}
