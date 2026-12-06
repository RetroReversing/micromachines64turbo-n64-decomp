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

s32 func_80041E00(s8, s32);                 /* extern */
s32 func_80043E4C();                            /* extern */
s32 loadRacerAssetBuffers();                            /* extern */
s32 func_80044A90();                            /* extern */
s32 spawnSceneObject(s32, s16 *, void *, s32, s32, s32); /* extern */
s32 getRacerPlace(s32);                         /* extern */
extern s32 gNodeTableCount;
extern void *raceHudBase;
extern s32 D_802082C6;

void func_800F63D8_code_800F4F08(void) {
    void *p80108220;
void *__repair_phase_p80108220;
    s16 sp18[3];
    s32 temp_s1;

    p80108220 = raceHudBase;
    temp_s1 = (*(u8 *)((s8 *)p80108220 + 0x976));
    func_80044A90();
    p80108220 = raceHudBase;
    func_80041E00((*(s8 *)((s8 *)p80108220 + 0x974)), 3);
    (*(s16 *)((s8 *)&D_802082C6 + 0)) = 3;
    (*(s16 *)((s8 *)&D_802082C6 + 0x18)) = (s16) (getRacerPlace(0) & 0xFF);
    p80108220 = raceHudBase;
    (*(s16 *)((s8 *)&D_802082C6 + (-2))) = (s16) (s8) (u8) (*(s8 *)((s8 *)p80108220 + 0x974));
    func_80043E4C();
    loadRacerAssetBuffers();
    __repair_phase_p80108220 = raceHudBase;
    sp18[0] = 0; (*(s32 *)((s8 *)__repair_phase_p80108220 + 0xC4)) = 0;
    sp18[1] = 0xF;
    (*(s32 *)((s8 *)raceHudBase + 0xC8)) = 0xF;
    sp18[2] = 0x190;
    (*(s32 *)((s8 *)raceHudBase + 0xCC)) = 0x190;
    (*(s16 *)((s8 *)raceHudBase + 0xBC)) = -0x2AA;
    (*(s16 *)((s8 *)raceHudBase + 0xBE)) = 0;
    (*(s16 *)((s8 *)raceHudBase + 0xC0)) = 0;
    gNodeTableCount = 0;
    (*(s32 *)((s8 *)raceHudBase + 0xD4)) = spawnSceneObject(0x4E, sp18, raceHudBase + 0xBC, temp_s1 & 0xFFFF, 0, 1);
}
