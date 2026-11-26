/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O1, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;



extern u32 m2c_bits;

extern f32 m2c_fbits;

#define M2C_CARRY 0

#endif

s32 func_80225150_code_80222D60();                  /* extern */
extern s32 D_80096A0C;

u8 func_8022517C_code_80222D60(s32 arg0) {
    s32 temp_v0;
    int temp;

    temp_v0 = func_80225150_code_80222D60();
    switch ((u32)temp_v0) {
        case 2:
            return 8U;
        case 0:
            temp = ((*(u8 *)((s8 *)((D_80096A0C + arg0)) + (0x8F))) & 0x7F) * 0x510;
            return (*(u8 *)((s8 *)((D_80096A0C + temp)) + (0xB2)));
        case 1:
            return (*(u8 *)((s8 *)((D_80096A0C + arg0)) + (0x8F))) & 0x7F;
    }
    return 2U;
}
