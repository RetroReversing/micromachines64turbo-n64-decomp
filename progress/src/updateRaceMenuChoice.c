/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O1, tried by autopilot */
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

s32 isMenuAnimRunning(u8);                              /* extern */
s16 getHudSlotValue(u8);                              /* extern */
s32 getPadPressedBits();                                /* extern */
s32 *getHudString(s32);                    /* extern */
s32 updateRaceAwardState();                  /* extern */
s32 func_800F8394_code_800F784C();                  /* extern */
s32 func_800FEE54_code_800F784C(void);        /* extern */
s32 func_8022489C_code_80222D60(void *, s32, s16); /* extern */
s32 drawMenuCursor(s32 *, void *, s32); /* extern */
s32 func_80225034_code_80222D60(void *, u8, s32); /* extern */
extern s32 D_800CE3A0;
extern void *raceHudBase;

/* Draws the race menu cursor and option rows for this frame, then returns 1 when a pad press selected a menu choice (routing it through the award or menu-action handlers). */ s32 updateRaceMenuChoice(s32 arg0) {
    s32 temp_s1;
    s16 temp_s0;
    u8 temp_v0;

    temp_s0 = getHudSlotValue((*(u8 *)((s8 *)raceHudBase + 0xFCC)));
    temp_s1 = getPadPressedBits();
    func_8022489C_code_80222D60(raceHudBase + 0x114, -9, temp_s0);
    func_80225034_code_80222D60(raceHudBase + 0x114, (*(u8 *)((s8 *)raceHudBase + 0xFF2)) == 0, 0x1800);
    drawMenuCursor(&D_800CE3A0, raceHudBase + 0x114, 0);
    if (arg0 & 0xFF) {
        func_8022489C_code_80222D60(raceHudBase + 0xDC, -5, temp_s0);
        func_80225034_code_80222D60(raceHudBase + 0xDC, (*(u8 *)((s8 *)raceHudBase + 0xFF2)), 0x1800);
        drawMenuCursor(getHudString(5), raceHudBase + 0xDC, 0);
    }
    if (isMenuAnimRunning((*(u8 *)((s8 *)raceHudBase + 0xFCC))) & 0xFF) {
        return 0;
    }
    if (arg0 & 0xFF) {
        void *g = raceHudBase;
        if (*(u8 *)((s8 *)g + 0xFF5) < 2) {
            return 0;
        }
        if (*(u8 *)((s8 *)g + 0xFF5) == 2) {
            return 0;
        }
        return func_800F8394_code_800F784C() & 0xFF;
    }
    {
        void *g = raceHudBase;
        if (*(u8 *)((s8 *)g + 0xFF5) < 2) {
            return 0;
        }
        if (*(u8 *)((s8 *)g + 0xFF5) == 2) {
            return 0;
        }
        if ((((*(u8 *)((s8 *)g + 0x977)) == 0) && (temp_s1 & 0x9000)) || (temp_v0 = (*(u8 *)((s8 *)raceHudBase + 0x977)), (((temp_v0 != 0) & (temp_v0 != 6)) != 0))) {
            if (((*(u8 *)((s8 *)raceHudBase + 0x977)) == 0) && (temp_s1 & 0x9000)) {
                func_800FEE54_code_800F784C();
            }
            return (updateRaceAwardState() & 0xFF) == 0;
        }
    }
    if (temp_s1 & 0x9000) {
        func_800FEE54_code_800F784C();
        return 1;
    }
    return 0;
}
