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

s32 updateRacerTrackTarget();
s32 setPlayerSlotData();
s32 updateHudAnimation();
extern char trackMarkerTable[];
extern char trackMarkerParam0[];
extern char D_800BE274[];
extern char playerRacerSlot[];
extern char D_E0B3EC8[];

void func_800D7B34(void *arg0) {
    u16 temp_v1;
    void *temp_v0;

    updateHudAnimation(playerRacerSlot);
    if (M2C_FIELD(arg0, u16 *, 0x50) == 0xDC) {
        if (M2C_FIELD(M2C_FIELD(arg0, s32 **, 0x4C), s32 *, 0x14) != -1) {
            setPlayerSlotData(playerRacerSlot, D_E0B3EC8, 0);
        }
    }
    if (M2C_FIELD(arg0, u16 *, 0x50) == 0xC6) {
        M2C_FIELD(arg0, s16 *, 0x30) = 0;
        M2C_FIELD(arg0, s16 *, 0x32) = 0;
        M2C_FIELD(arg0, s32 *, 0) = (s32) (*(s16 *)(trackMarkerTable + (M2C_FIELD(arg0, u16 *, 0x56) * 8)) << 8);
        M2C_FIELD(arg0, s32 *, 4) = (s32) (*(s16 *)(trackMarkerParam0 + (M2C_FIELD(arg0, u16 *, 0x56) * 8)) << 8);
        M2C_FIELD(arg0, s32 *, 8) = (s32) (*(s16 *)(D_800BE274 + (M2C_FIELD(arg0, u16 *, 0x56) * 8)) << 8);
    }
    temp_v1 = M2C_FIELD(arg0, u16 *, 0x50);
    if (temp_v1 < 0xD5U) {
        if (temp_v1 >= 0xCEU) {
            temp_v0 = M2C_FIELD(arg0, s32 **, 0x4C);
            M2C_FIELD(temp_v0, u16 *, 4) += M2C_FIELD(arg0, u16 *, 0x5A);
        }
        M2C_FIELD(arg0, s32 *, 0) = (s32) (M2C_FIELD(arg0, s16 *, 0x30) + M2C_FIELD(arg0, s32 *, 0));
        M2C_FIELD(arg0, s32 *, 4) = (s32) (M2C_FIELD(arg0, s16 *, 0x32) + M2C_FIELD(arg0, s32 *, 4));
        M2C_FIELD(arg0, s32 *, 8) = (s32) (M2C_FIELD(arg0, s16 *, 0x34) + M2C_FIELD(arg0, s32 *, 8));
        M2C_FIELD(arg0, s32 *, 0x10) = (s32) ((s32) M2C_FIELD(arg0, s32 *, 0) >> 8);
        M2C_FIELD(arg0, s32 *, 0x14) = (s32) ((s32) M2C_FIELD(arg0, s32 *, 4) >> 8);
        M2C_FIELD(arg0, s32 *, 0x18) = (s32) ((s32) M2C_FIELD(arg0, s32 *, 8) >> 8);
        M2C_FIELD(arg0, s16 *, 0x34) = (s16) ((u16) M2C_FIELD(arg0, s16 *, 0x34) + 0xC8);
        M2C_FIELD(M2C_FIELD(arg0, s32 **, 0x4C), u16 *, 8) = (u16) M2C_FIELD(arg0, u16 *, 0x12);
        M2C_FIELD(M2C_FIELD(arg0, s32 **, 0x4C), u16 *, 0xA) = (u16) M2C_FIELD(arg0, u16 *, 0x16);
        M2C_FIELD(M2C_FIELD(arg0, s32 **, 0x4C), u16 *, 0xC) = (u16) M2C_FIELD(arg0, u16 *, 0x1A);
    }
    if (((((u16) M2C_FIELD(arg0, u16 *, 0x50) >= 0xC7U) || (M2C_FIELD(M2C_FIELD(arg0, s32 **, 0x4C), s32 *, 0x14) == -1)) && (M2C_FIELD(arg0, u16 *, 0x50) != 0)) || (updateRacerTrackTarget(arg0), (M2C_FIELD(arg0, u16 *, 0x50) != 0))) {
        M2C_FIELD(arg0, u16 *, 0x50) -= 1;
    }
}
