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

s16 func_800302A4(s16, s32, s32, s32, s32);      /* extern */
s32 func_80030B88(s16, void *, s32);            /* extern */
s32 func_80040FD8();                 /* extern */
s32 func_800603A8(s16, s16, s16, s32);      /* extern */
s32 func_800D63F4(void *);                      /* extern */
extern u8 altSoundMode;
extern s16 D_800936DA;

/* Chooses the engine, skid or rev sound for a racer from its current sound state and speed, and starts or updates the matching sound handle. */ void updateRacerEngineSound(void *racer) {
    s32 sfxId;
    s32 speedUnits;
    s32 soundState;
    s32 sfxVolume;
    s16 sfxPitch;
    s32 speedLevel;
    s32 revLevel;
    s32 speedRaw;
    s32 surfaceType;

    soundState = (*(s32 *)((s8 *)racer + 0x1CC));
    switch (soundState) {
    case 1:
        speedLevel = (*(s32 *)((s8 *)racer + 0x88)) / 187;
        if ((*(s16 *)((s8 *)racer + 0xB0)) == 0) {
            if (((*(u8 *)((s8 *)racer + 0x99)) != 0) && ((altSoundMode == 0) || ((*(s16 *)((s8 *)racer + 0x216)) <= 0))) {
                (*(s16 *)((s8 *)racer + 0xB0)) = 4;
            }
            if ((*(s16 *)((s8 *)racer + 0x22E)) != 1) {
                func_80040FD8(racer);
                (*(s16 *)((s8 *)racer + 0x22E)) = 1;
                sfxPitch = speedLevel;
                sfxId = 0x34;

                (*(s16 *)((s8 *)racer + 0x230)) = func_800302A4(D_800936DA, sfxId, 0, sfxPitch, (s32)((s8 *)racer + 0xD4));
                return;
            }
            if (speedLevel >= 0x41) {
                speedLevel = 0x40;
            }
            sfxVolume = speedLevel << 0x18;

            func_80030B88((*(s16 *)((s8 *)racer + 0x230)), racer + 0xD4, sfxVolume >> 0x10);
            return;
        }
        return;
    case 6:
        surfaceType = (*(u16 *)((s8 *)racer + 0x11C));
        if ((((u32) (surfaceType - 5) < 2U) || ((((s16) surfaceType == 0x11) | ((s16) surfaceType == 0xA)) != 0)) && ((*(u8 *)((s8 *)racer + 0x99)) != 0) && ((altSoundMode == 0) || ((*(s16 *)((s8 *)racer + 0x216)) <= 0)) && ((*(s16 *)((s8 *)racer + 0xB0)) == 0)) {
            func_800D63F4(racer);

            (*(s16 *)((s8 *)racer + 0xB0)) = 4;
            return;
        }
        break;
    case 3:
        if (((*(s16 *)((s8 *)racer + 0xB0)) == 0) && ((*(u8 *)((s8 *)racer + 0x99)) != 0) && ((altSoundMode == 0) || ((*(s16 *)((s8 *)racer + 0x216)) <= 0))) {
            (*(s16 *)((s8 *)racer + 0xB0)) = 4;
        }
        speedUnits = (*(s32 *)((s8 *)racer + 0x88)) / 27;
        sfxVolume = speedUnits << 0x18;
        if ((*(s16 *)((s8 *)racer + 0x22E)) != 2) {
            func_80040FD8(racer);
            (*(s16 *)((s8 *)racer + 0x22E)) = 2;
            sfxPitch = speedUnits;
            sfxId = 0x32;
            {
(*(s16 *)((s8 *)racer + 0x230)) = func_800302A4(D_800936DA, sfxId, 0, sfxPitch, (s32)((s8 *)racer + 0xD4));
return;
}
        }
        {
func_80030B88((*(s16 *)((s8 *)racer + 0x230)), racer + 0xD4, sfxVolume >> 0x10);
return;
}
    case 8:
        speedRaw = (*(s32 *)((s8 *)racer + 0x88));
        if (speedRaw < 0) {
            speedRaw += 0x1F;
        }
        revLevel = speedRaw >> 5;
        if (revLevel >= 0x80) {
            revLevel = 0x7F;
        }
        sfxVolume = revLevel << 0x17;
        if ((*(s16 *)((s8 *)racer + 0x22E)) != 4) {
            do { do { func_80040FD8(racer); } while (0); } while (0);
            (*(s16 *)((s8 *)racer + 0x22E)) = 4;
            sfxPitch = revLevel;
            sfxId = 0x36;
            {
(*(s16 *)((s8 *)racer + 0x230)) = func_800302A4(D_800936DA, sfxId, 0, sfxPitch, (s32)((s8 *)racer + 0xD4));
return;
}
        }
        {
do { do { func_80030B88((*(s16 *)((s8 *)racer + 0x230)), racer + 0xD4, sfxVolume >> 0x10); } while (0); } while (0);
return;
}
    case 10:
        if (((*(s16 *)((s8 *)racer + 0xB0)) == 0) && ((*(s32 *)((s8 *)racer + 0x88)) >= 0x3E9) && ((*(u8 *)((s8 *)racer + 0x99)) != 0) && ((altSoundMode == 0) || ((*(s16 *)((s8 *)racer + 0x216)) <= 0)) && ((*(u8 *)((s8 *)racer + 0x9B)) != 0)) {
            if ((*(s32 *)((s8 *)racer + 0x88)) / 33) {
                func_800603A8(*(s16 *)((s8 *)racer + 0xD6), *(s16 *)((s8 *)racer + 0xDA), *(s16 *)((s8 *)racer + 0xDE), 0);
            } else {
                func_800603A8(*(s16 *)((s8 *)racer + 0xD6), *(s16 *)((s8 *)racer + 0xDA), *(s16 *)((s8 *)racer + 0xDE), 0);
            }
            (*(u16 *)((s8 *)racer + 0xB2)) = (u16) ((*(u16 *)((s8 *)racer + 0xB2)) + 0x2BC);
            {
(*(s16 *)((s8 *)racer + 0xB0)) = 4;
return;
}
        }
        break;
    default:
        func_80040FD8(racer);
        break;
    }
}
