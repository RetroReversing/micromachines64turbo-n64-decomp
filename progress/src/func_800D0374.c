/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 playSfxAtPosition();
s32 func_80040FD8();
s32 respawnCarOnTrack();
s32 func_8006EFB0();
s32 func_80071AD8();
extern char raceObjects[];
extern char D_802082D5[];
extern char D_802082D6[];
extern char D_802083CA[];

void func_800D0374(s32 arg0) {
    s32 temp_s0;
    void *temp_s1;

    temp_s0 = arg0 * 0x270;
    temp_s1 = temp_s0 + raceObjects;
    respawnCarOnTrack(temp_s1, 2);
    *(D_802082D5 + temp_s0) = 1;
    *(D_802082D6 + temp_s0) = 1;
    *(u16 *)(D_802083CA + temp_s0) = 0;
    playSfxAtPosition(0x2F, 6, 0x64, 0);
    func_80071AD8(temp_s1);
    func_80040FD8(temp_s1);
    func_8006EFB0(temp_s1);
}
