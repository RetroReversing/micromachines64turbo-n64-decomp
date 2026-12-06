s32 playSfxAtPosition(s32, s32, s32, void *);
s32 enableAudioObjectMode(void *);
s32 vec3Length(s32, s32, s32, s32);
s32 maybeSwapRacerBuffer(void *, s32);
s32 placeObjectNearTrackPoint(void *, s32 *, int, s16);
s32 updateRacerStateMachine(void *);
s32 scaleThreeVec3ByAxis(void *, s32 *);
s32 startRacerDustEffect(void *);
s32 initRacerRaceState(void *);
s32 updateLapDigit(s16);
s32 drainRacerEffectState(void *);
s32 freeObjectNode(void *);
void *findActiveObjectByKey(s32);
s32 findTrackCellById(s32 *, s32);
s32 initCameraChannels(void *, s16, s16, s16);
s32 setCameraTarget(s32 *, s32, s32, s32);
s32 setTweenDefaults(s32, s32);
extern s32 raceObjectCount;
extern s32 raceHudPage;
extern u8 D_8009328E;
extern s32 gridOffsetX;
extern s32 gridOffsetZ;
extern s8 racePhysicsActive;
extern s8 D_8009418D;
extern s32 D_80094190;
extern s32 viewCamera;
extern s32 D_800AD1A4;
extern s32 currentRacerIndex;
extern s32 gActiveRacerCount;
extern s32 racerSlotCount;
extern s32 gridRotation;
extern s16 D_800BD398;
extern s8 cameraLeashEnabled;
extern u8 gRaceOverlayBssStart;
extern s32 raceStartGateSlot;
extern s32 D_8012509C;
extern s32 cameraState;
extern s32 D_80125298;
extern s32 D_801252F4;
extern s32 D_802028C2;
extern s32 raceObjects;
extern s32 racerPosX;
extern s32 racerPosZ;
extern s32 racerPosY;
typedef struct { u8 flag; u8 pad[0x26F]; } D_802082D7_Ent;
extern D_802082D7_Ent D_802082D7[];
extern s32 D_80208308;

void func_800CF388(void *arg0) {
    s32 i;
    s32 sp10[3];
    s32 sp20[3];
    s32 sp38[6];
    s32 var_a1;
    s32 var_a2;
    s32 var_a3;
    s32 var_s3;
    s32 var_v1;
    u16 temp_v0;
    u16 var_s5;
    u16 var_s6;
    void *temp_s0;
    void *temp_s0_4;
    void *temp_s0_5;
    void *var_s4;

    temp_s0 = (currentRacerIndex * 0x270) + (u8 *)&raceObjects;
    var_s4 = arg0;
    if (((*(u16 *)((s8 *)temp_s0 + 0x160)) == 0) && ((*(u8 *)((s8 *)var_s4 + 0x14)) == 0)) {
        setTweenDefaults(0, 0x3C);
        var_a1 = (*(s32 *)((s8 *)temp_s0 + 0)) / 0x100;
        var_a2 = (*(s32 *)((s8 *)temp_s0 + 4)) / 0x100;
        var_a3 = (*(s32 *)((s8 *)temp_s0 + 8));
        setCameraTarget(&cameraState, var_a1, var_a2, var_a3 / 0x100);
        drainRacerEffectState(temp_s0);
        (*(s32 *)((s8 *)temp_s0 + 0x1F4)) = (s32) D_80094190;
        (*(u8 *)((s8 *)var_s4 + 0x14)) = 1U;
        enableAudioObjectMode(temp_s0);
    }
    temp_v0 = (*(u16 *)((s8 *)var_s4 + 0xC)) - 1;
    (*(u16 *)((s8 *)var_s4 + 0xC)) = temp_v0;
    if ((s16) temp_v0 == 0xBE) {
        if (*((u16 *)((s8 *)&D_80208308 + (currentRacerIndex * 0x270))) != 0) {
            (*(u16 *)((s8 *)var_s4 + 0xC)) = 0xBFU;
        } else {
            initRacerRaceState((currentRacerIndex * 0x270) + (u8 *)&raceObjects);
        }
    }
    if ((s16) (*(u16 *)((s8 *)var_s4 + 0xC)) == 0x64) {
        var_v1 = 0;
        i = 0;
        if (i < raceObjectCount) {
            do {
                temp_s0 = (((((i * 4) + i) * 8) - i) * 0x10) + (u8 *)&raceObjects;
                if (((*(u8 *)((s8 *)temp_s0 + 0x12F)) == 0) && (((*(u16 *)((s8 *)temp_s0 + 0x160)) != 0) || ((*(u8 *)((s8 *)temp_s0 + 0x9D)) != 0))) {
                    var_v1 = 1;
                }
                i += 1;
            } while (i < raceObjectCount);
        }
        if (var_v1 & 0xFF) {
            (*(u16 *)((s8 *)var_s4 + 0xC)) = 0x65U;
        } else {
            i = 0;
            if (i < raceObjectCount) {
                do {
                    temp_s0_5 = (((((i * 4) + i) * 8) - i) * 0x10) + (u8 *)&raceObjects;
                    if ((*(u8 *)((s8 *)temp_s0_5 + 0x12F)) == 0) {
                        startRacerDustEffect(temp_s0_5);
                        playSfxAtPosition(0x28, 0, 0x80, temp_s0_5 + 0xD4);
                    }
                    i += 1;
                } while (i < raceObjectCount);
            }
        }
    }
    var_s3 = 0;
    if ((s16) (*(u16 *)((s8 *)var_s4 + 0xC)) == 0x1E) {
        gridRotation += 1;
        i = 0;
        if (raceObjectCount > 0) {
            s32 limit = racerSlotCount;
            do {
                if (D_802082D7[i].flag == 0) {
                    var_s3 += i < limit;
                }
                i += 1;
            } while (i < raceObjectCount);
        }
        if ((raceHudPage == 0xD) && (*((s16 *)((s8 *)&D_802028C2 + (raceStartGateSlot * 0x54))) >= 0xABC) && (gRaceOverlayBssStart == 0)) {
            findTrackCellById(sp10, 0x75);
            var_s5 = 0x75;
            var_s6 = (*(u16 *)((s8 *)(*(s32 **)((s8 *)var_s4 + 0x10)) + 0x13E));
            var_s4 = findActiveObjectByKey(0xA);
            (*(s8 *)((s8 *)var_s4 + 0x35)) = 0;
        } else {
            { typedef struct { s32 x[3]; } Copy3; void *p0 = *(void **)((s8 *)var_s4 + 0x10); *(Copy3 *)sp10 = *(Copy3 *)((s8 *)p0 + 0x148); }
            var_s5 = (*(u16 *)((s8 *)((void *) sp10[2]) + 4));
            var_s6 = (*(u16 *)((s8 *)(*(s32 **)((s8 *)var_s4 + 0x10)) + 0x140));
        }
        i = 0;
        if (raceObjectCount > 0) {
            do {
                temp_s0_4 = (((((i * 4) + i) * 8) - i) * 0x10) + (u8 *)&raceObjects;
                if ((*(u8 *)((s8 *)temp_s0_4 + 0x12F)) == 0) {
                    placeObjectNearTrackPoint(temp_s0_4, sp10, *(s16 *)(((((s32) (i + gridRotation) % var_s3) & 7) * 2) + (u8 *)&gridOffsetX), *((s16 *)((s8 *)&gridOffsetZ + ((((s32) (i + gridRotation) % var_s3) & 7) * 2))));
                    updateRacerStateMachine(temp_s0_4);
                    maybeSwapRacerBuffer(temp_s0_4, (*(s32 *)((s8 *)temp_s0_4 + 0x1CC)));
                    enableAudioObjectMode(temp_s0_4);
                    (*(s32 *)((s8 *)temp_s0_4 + 0x1F4)) = (s32) D_80094190;
                    sp20[0] = D_80094190;
                    sp20[1] = (*(s32 *)((s8 *)temp_s0_4 + 0x1F4));
                    sp20[2] = (*(s32 *)((s8 *)temp_s0_4 + 0x1F4));
                    (*(u16 *)((s8 *)temp_s0_4 + 0x5C)) = (u16) (*(u16 *)((s8 *)&viewCamera + 0));
                    (*(u16 *)((s8 *)temp_s0_4 + 0x5E)) = (u16) (*(u16 *)((s8 *)&viewCamera + 2));
                    (*(u16 *)((s8 *)temp_s0_4 + 0x60)) = (u16) (*(u16 *)((s8 *)&viewCamera + 4));
                    (*(u16 *)((s8 *)temp_s0_4 + 0x62)) = (u16) (*(u16 *)((s8 *)&viewCamera + 6));
                    (*(u16 *)((s8 *)temp_s0_4 + 0x64)) = (u16) (*(u16 *)((s8 *)&viewCamera + 8));
                    (*(u16 *)((s8 *)temp_s0_4 + 0x66)) = (u16) (*(u16 *)((s8 *)&viewCamera + 0xA));
                    (*(u16 *)((s8 *)temp_s0_4 + 0x68)) = (u16) (*(u16 *)((s8 *)&viewCamera + 0xC));
                    (*(u16 *)((s8 *)temp_s0_4 + 0x6A)) = (u16) (*(u16 *)((s8 *)&viewCamera + 0xE));
                    (*(u16 *)((s8 *)temp_s0_4 + 0x6C)) = (u16) (*(u16 *)((s8 *)&viewCamera + 0x10));
                    scaleThreeVec3ByAxis(temp_s0_4 + 0x5C, sp20);
                    (*(s16 *)((s8 *)temp_s0_4 + 0x96)) = 0;
                    (*(s8 *)((s8 *)temp_s0_4 + 0x12D)) = 0;
                    (*(s16 *)((s8 *)temp_s0_4 + 0x1FC)) = 0;
                    (*(s8 *)((s8 *)temp_s0_4 + 0x12E)) = 0;
                    (*(s16 *)((s8 *)temp_s0_4 + 0x222)) = 0x9C4;
                    { s32 t0 = sp10[0], t1 = sp10[1], t2 = sp10[2];
                      (*(s32 *)((s8 *)temp_s0_4 + 0x148)) = t0;
                      (*(s32 *)((s8 *)temp_s0_4 + 0x14C)) = t1;
                      (*(s32 **)((s8 *)temp_s0_4 + 0x150)) = ((void *) t2); }
                    (*(u16 *)((s8 *)temp_s0_4 + 0x142)) = var_s5;
                    (*(u16 *)((s8 *)temp_s0_4 + 0x146)) = var_s5;
                    (*(u16 *)((s8 *)temp_s0_4 + 0x13E)) = var_s6;
                    (*(s16 *)((s8 *)temp_s0_4 + 0x13C)) = -1;
                }
                i += 1;
            } while (i < raceObjectCount);
        }
        updateLapDigit((s16) var_s6);
        if (vec3Length((*(s32 *)((s8 *)&D_80125298 + 0)) - racerPosX, (*(s32 *)((s8 *)&D_80125298 + 4)) - racerPosZ, (*(s32 *)((s8 *)&D_80125298 + 8)) - racerPosY, (*(s32 *)((s8 *)&D_80125298 + 0))) <= 0x1869F) {
            cameraLeashEnabled = 1;
            setTweenDefaults(1, 0x1E);
        } else {
            (*(s16 *)((s8 *)&D_801252F4 + 0)) = 0x3E8;
            (*(s8 *)((s8 *)&D_801252F4 + (-0xC))) = 1;
            initCameraChannels((s8 *)&D_801252F4 - 0x74, (*(s16 *)((s8 *)&D_8012509C + 0)), (*(s16 *)((s8 *)&D_8012509C + 2)), (*(s16 *)((s8 *)&D_8012509C + (-2))));
        }
        currentRacerIndex = -1;
        do { gActiveRacerCount = var_s3; D_800AD1A4 = var_s3; } while (0);
        if (D_8009328E != 0) {
            D_800BD398 = (s16) (-var_s3 / 4);
        } else {
            D_800BD398 = (s16) (-D_800AD1A4 / 2);
        }
    }
    if ((*(s16 *)((s8 *)var_s4 + 0xC)) == 0) {
        racePhysicsActive = 1;
        D_8009418D = 0;
        freeObjectNode(var_s4);
        i = 0;
        if (racerSlotCount > 0) {
            u8 *base = (u8 *)&raceObjects;
            s32 limit2 = *(s32 *)((u8 *)&gActiveRacerCount + 0x5C);
            do {
                temp_s0_5 = (void *)( (u32)(((((i * 4) + i) * 8) - i) * 0x10) + (u32)base );
                i += 1;
                if ((*(u16 *)((s8 *)temp_s0_5 + 0x12E)) == 0) {
                    (*(s32 *)((s8 *)temp_s0_5 + 0x84)) = 0;
                    (*(s32 *)((s8 *)temp_s0_5 + 0x88)) = 0;
                    (*(s16 *)((s8 *)temp_s0_5 + 0x3C)) = 0;
                    (*(s16 *)((s8 *)temp_s0_5 + 0x3E)) = 0;
                    (*(s16 *)((s8 *)temp_s0_5 + 0x40)) = 0;
                }
            } while (i < limit2);
        }
    }
}
