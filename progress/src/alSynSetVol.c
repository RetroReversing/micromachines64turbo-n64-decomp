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

void *__allocParam();                              /* extern */
s32 alTimeToSamples(void *, M2C_UNK, s32);            /* extern */

/* Queues a volume-change event (type 0xB) for a voice, timed by deltaTime, and sends it to the voice's handler. */ void alSynSetVol(void *synth, const void *voice, s16 volume, M2C_UNK deltaTime) {
    void *handler;
    void *evt;

    if (M2C_FIELD(voice, M2C_UNK **, 8) != NULL) {
        evt = __allocParam();
        if (evt != NULL) {
      s32 voiceStart;
            voiceStart = M2C_FIELD(M2C_FIELD(voice, M2C_UNK **, 8), s32 *, 0xD8);
            M2C_FIELD(evt, s16 *, 8) = 0xB;
            M2C_FIELD(evt, s32 *, 0xC) = (s32) volume;
            M2C_FIELD(evt, s32 *, 4) = (s32) (M2C_FIELD(synth, const s32 *, 0x1C) + voiceStart);
            M2C_FIELD(evt, s32 *, 0x10) = alTimeToSamples(synth, deltaTime, voiceStart);
            M2C_FIELD(evt, s32 *, 0) = 0;
            handler = M2C_FIELD(M2C_FIELD(voice, M2C_UNK **, 8), M2C_UNK **, 0xC);
            M2C_FIELD(handler, M2C_UNK (**)(void *, M2C_UNK, void *), 8)(handler, 3, evt);
        }
    }
}
