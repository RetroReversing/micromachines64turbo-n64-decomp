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

u8 lcgRandomMod();
s32 emitRdpInitCommands();
s32 getPadInput();
s32 fillRaceObjectRecords();
s32 updateRaceObjectSounds();
s32 initAssetHeaps();
s32 initRacerAssetHeapCursor();
s32 loadRacerAssetBuffers();
s32 func_8004DD60();
s32 isMenuAnimRunning();
s16 getHudSlotValue();
s32 startMenuAnim();
s32 getRacerName();
s8 getRacerPlace();
s32 assignRacerSlots();
s32 randomRoll32000();
s32 getRaceResultValue();
s32 initEngineSfxTable();
s32 updatePadInput();
s32 getPadPressedBits();
s32 getMappedPadButtons();
s32 clearMenuPickSlots();
s32 freeEffectSlot();
u8 updateMenuTransition();
s32 func_800EA940();
s32 refreshRaceHudState();
s32 initRaceLocalPlayer();
s32 initializeRaceHudSprites();
s32 initRaceHud();
s32 startRaceHudMenuAnims();
s32 updateKartDriving();
s32 func_800EE494();
void updateRaceHud();
s32 initializeVehicleSelectionScreen();
s32 drawRacerHudEntry();
s32 drawRaceHudPlayerRows();
s32 layoutRaceEndMenu();
s32 initializeRaceHudPlayers();
s32 setupRaceHudPage();
s32 buildScreenTextureDisplayList();
s32 playMenuAltSfx();
s32 playMenuSfxAlt2();
s32 playHudTransitionSfx();
s32 setHudSlotEntry();
s32 getHudSlotReady();
extern u8 altSoundMode;
extern s32 racersFinished;
extern s32 raceObjectCount;
extern u8 D_8009328D;
extern u8 D_8009328E;
extern void *gameState;
extern char gfxCursor[];
extern char engineSfxTable[];
extern u8 D_801080D7;
extern u8 D_801081AA;
extern char D_801081AC[];
extern void *raceHudBase;

s32 func_800F3998(void) {
    struct { u16 x, y, w, h; } rect;
    volatile typeof(rect) *bounds = &rect;
    struct { s32 hud; u8 padding[11]; volatile u8 done; u8 workspace[56]; } status;
#define sp28 status.hud
#define sp37 status.done
    s16 var_a2;
    s32 var_s4;
    s32 temp_a0_2;
    s32 temp_a0_3;
    s32 temp_a1;
    s32 temp_a1_2;
    s32 temp_a2;
    s32 temp_a3;
    s32 temp_a3_2;
    s32 temp_a3_3;
    s32 temp_a3_4;
    s32 temp_ret;
    s32 temp_v1;
    s32 var_a0;
    s32 var_a0_2;
    s32 var_a0_5;
    s32 var_a0_6;
    s32 var_a0_7;
    s32 var_a1_2;
    s32 var_a3;
    s32 var_s0;
    s32 var_s0_2;
    s32 var_s0_4;
    s32 var_s0_5;
    s32 var_s0_6;
    s32 var_s0_7;
    u8 var_s6;
    s32 var_v0_2;
    s32 var_v1;
    s8 temp_s0;
    s32 var_s0_3;
    s32 var_s0_8;
    u16 temp_a0;
    u16 temp_v1_2;
    u16 var_a1;
    u16 var_v0_4;
    u8 temp_v0;
    u8 temp_v0_2;
    u8 temp_v0_3;
    u8 temp_v0_5;
    u8 temp_v1_3;
    s32 var_a0_3;
    u8 var_s1;
    u8 var_s1_2;
    u8 var_v0;
    void *temp_s2;
    void *temp_v0_4;
    void *temp_v0_6;
    void *var_a0_4;
    void *var_s3;
    void *var_v0_3;

    func_800EA940(0);
    emitRdpInitCommands(gfxCursor);
    if (D_801081AA != 0) {
        setupRaceHudPage();
        initEngineSfxTable();
        D_801081AA = 0;
    }
    if (M2C_FIELD(raceHudBase, u16 *, 0x898) != 0xB) {
        sp37 = 0;
    } else if (D_801080D7 == 0) {
        sp37 = 0;
    } else {
        sp37 = 1;
    }
    if (sp37 == 0) {
        var_s6 = 1;
        ((volatile typeof(rect) *)&rect)->x = 0xA0;
        ((volatile typeof(rect) *)&rect)->y = 0x78;
        ((volatile typeof(rect) *)&rect)->w = 0x140;
        ((volatile typeof(rect) *)&rect)->h = 0xF0;
        bounds = &rect;
        updatePadInput(M2C_FIELD(gameState, u8 *, 0x70) == 9);
        M2C_FIELD(raceHudBase, u16 *, 4) += 1;
        buildScreenTextureDisplayList();
        if (M2C_FIELD(raceHudBase, u16 *, 0x898) != 0) {
            temp_a0 = (M2C_FIELD(raceHudBase, u16 *, 0x720) + 1) % 15;
            M2C_FIELD(raceHudBase, u16 *, 0x720) = temp_a0;
            if ((M2C_FIELD(gameState, u8 *, 0x71) != 1) || (var_v0 = 1, ((raceObjectCount < 5) != 0))) {
                var_v0 = updateMenuTransition();
            }
            D_801080D7 = var_v0;
            if ((u32) (M2C_FIELD(raceHudBase, u16 *, 0x898) - 4) < 2U) {
                drawRaceHudPlayerRows();
                goto block_64;
            }
            if ((u32) (M2C_FIELD(raceHudBase, u16 *, 0x898) - 2) >= 2U) {
                var_s0 = 0;
                if (raceObjectCount > 0) {
                    do {
                        var_a0 = var_s0 << 7;
                        temp_s2 = var_a0 + 0x320 + raceHudBase;
                        if (M2C_FIELD(raceHudBase, u16 *, 0x898) != 0) {
                            var_s4 = getHudSlotValue(M2C_FIELD((raceHudBase + var_a0), u8 *, 0x38A));
                        } else {
                            var_s4 = -0x140;
                        }
                        if ((u8) M2C_FIELD(temp_s2, u8 *, 0x1C) < 2U) {
                            if (M2C_FIELD(gameState, u8 *, 0x70) == 9) {
                                updateKartDriving(temp_s2, (u16)getMappedPadButtons((M2C_FIELD(raceHudBase, u8 *, 0x31E) * 2) + var_s0), 0);
                            } else if (var_s0 < (s32) M2C_FIELD(gameState, u8 *, 0x6E)) {
                                temp_v1 = getMappedPadButtons(var_s0);
                                if ((M2C_FIELD(gameState, u8 *, 0x71) == 0) && (temp_v1 & 0x1000) && (M2C_FIELD(temp_s2, u8 *, 0x1C) == 0)) {
                                    var_a0_2 = 1;
                                    goto check_racers;
                                    do {
                                        M2C_FIELD((raceHudBase + (var_a0_2 << 7)), s8 *, 0x39F) = 1;
                                        ++var_a0_2;
check_racers:;
                                    } while (var_a0_2 < raceObjectCount);
                                }
                                if (M2C_FIELD(gameState, u8 *, 0x70) == 8) {
                                    if (var_s0 == 0) {
                                        var_v0_2 = getPadInput();
                                        var_a0_3 = M2C_FIELD(gameState, u8 *, 0x297B);
                                        var_s3 = (void *)(var_v0_2 + var_a0_3 * 0x18);
                                    }
                                    if (var_s0 == 1) {
                                        var_v0_2 = getPadInput();
                                        var_a0_3 = M2C_FIELD(gameState, u8 *, 0x297C);
                                        var_v1 = var_a0_3 * 2;
                                        goto block_37;
                                    }
                                } else {
                                    var_v0_2 = getPadInput();
                                    var_a0_3 = *(s32 *)(engineSfxTable + (var_s0 * 4));
                                    var_v1 = var_a0_3 * 2;
block_37:
                                    var_s3 = (void *)(var_v0_2 + ((var_v1 + var_a0_3) * 8));
                                }
                                var_a2 = M2C_FIELD(var_s3, s16 *, 0x12);
                                var_a1 = temp_v1 & 0xFFFF;
                              updateKartDriving(temp_s2, var_a1, var_a2);
                            } else {
                                if (M2C_FIELD(temp_s2, u8 *, 0x7F) != 0) {
                                    if (M2C_FIELD(temp_s2, u8 *, 0x7E) != 0) {
                                        M2C_FIELD(temp_s2, u8 *, 0x7E) -= 1;
                                    } else {
                                        temp_ret = randomRoll32000() % 12;
                                        M2C_FIELD(temp_s2, u8 *, 0x7E) = (u8) ((randomRoll32000() % 30) + 0x1E);
                                        M2C_FIELD(temp_s2, u16 *, 0x7C) = (u16) *(u16 *)(D_801081AC + (temp_ret * 2));
                                        M2C_FIELD(temp_s2, u8 *, 0x7F) -= 1;
                                    }
                                } else {
                                    M2C_FIELD(temp_s2, u16 *, 0x7C) = 0x1000U;
                                }
                                var_a1 = M2C_FIELD(temp_s2, u16 *, 0x7C);
block_45:
                                var_a2 = 0;
                              updateKartDriving(temp_s2, var_a1, var_a2);
                            }
                        }
                        M2C_FIELD(temp_s2, s16 *, 0x62) = (s16) (bounds->x + M2C_FIELD(temp_s2, u16 *, 0x5E) + var_s4);
                        M2C_FIELD(temp_s2, s16 *, 0x64) = (s16) (bounds->y + M2C_FIELD(temp_s2, u16 *, 0x60));
                        M2C_FIELD(M2C_FIELD(temp_s2, s32 **, 0x74), s16 *, 0x18) = (s16) (((M2C_FIELD(temp_s2, s16 *, 0x4C) << 0xC) / 360) - 0x155);
                        var_s6 &= (u8)drawRacerHudEntry(temp_s2, var_s0);
                        var_s0 += 1;
                        var_a0 = var_s0 << 7;
                    } while (var_s0 < raceObjectCount);
                }
                updateRaceObjectSounds();
            }
            temp_v0 = M2C_FIELD(gameState, u8 *, 0x70);
            {
                switch (temp_v0) {                  /* switch 1 */
                default: goto block_64;
                case 11:                            /* switch 1 */
                    if (M2C_FIELD(gameState, u8 *, 0x6F) == 1) {
                        updateRaceHud(M2C_FIELD(gameState, u8 *, 0x296C), M2C_FIELD(gameState, s32 *, 0x2980), (M2C_FIELD(gameState, u8 *, 0x72) << 6) + gameState + 0x2A20);
                    } else {
                        updateRaceHud(M2C_FIELD(gameState, u8 *, 0x296C), M2C_FIELD(gameState, s32 *, 0x2984), (M2C_FIELD(gameState, u8 *, 0x72) << 6) + gameState + 0x2A30);
                    }
                    goto block_64;
                case 2:                             /* switch 1 */
                    sp28 = getRaceResultValue();
                    updateRaceHud(M2C_FIELD(gameState, u8 *, 0x296C), M2C_FIELD(gameState, s32 *, 0x2984), &sp28);
                    goto block_64;
                case 3:                             /* switch 1 */
                case 4:                             /* switch 1 */
                    if (M2C_FIELD(gameState, u8 *, 0x71) == 0) {
                        if (M2C_FIELD(gameState, u8 *, 0x6F) == 1) {
                            updateRaceHud(M2C_FIELD(gameState, u8 *, 0x296C), M2C_FIELD(gameState, s32 *, 0x2980), (M2C_FIELD(gameState, u8 *, 0x72) << 6) + 0x2A00 + gameState, gameState);
                        } else {
                            updateRaceHud(M2C_FIELD(gameState, u8 *, 0x296C), M2C_FIELD(gameState, s32 *, 0x2984), (M2C_FIELD(gameState, u8 *, 0x72) << 6) + gameState + 0x2A10, gameState);
                        }
                    } else {
                        u8 *config = gameState;
                        s32 racer, limit;
                        if (config[0x6F] == 1) {
                            racer = config[0x296C];
                            limit = *(s32 *)(config + 0x2980);
                        } else {
                            racer = config[0x296C];
                            limit = *(s32 *)(config + 0x2984);
                        }
                        updateRaceHud(racer, limit, config + 0x2970);
                    }
                    goto block_64;
                case 9:                             /* switch 1 */
                    initializeVehicleSelectionScreen();
                    goto block_64;
                }
            }
        } else {
switch_1_5:
switch_1_6:
switch_1_7:
switch_1_8:
switch_1_10:
block_64:
            temp_v1_2 = M2C_FIELD(raceHudBase, u16 *, 0x898);
            switch (temp_v1_2) {                    /* switch 2 */
            case 0:                                 /* switch 2 */
switch_1_12:
                if (D_8009328D != 0) {
                    if (func_800EE494() & 0xFF) {
                        goto block_144;
                    }
                } else if (!(refreshRaceHudState(0) & 0xFF) || (func_800EE494() & 0xFF)) {
                    temp_v0_2 = M2C_FIELD(gameState, u8 *, 0x70);
                    switch (temp_v0_2) {            /* switch 3 */
                    case 10:                        /* switch 3 */
                        M2C_FIELD(raceHudBase, u16 *, 0x898) = 0xBU;
                        break;
                    case 8:                         /* switch 3 */
                        layoutRaceEndMenu();
                        M2C_FIELD(raceHudBase, u16 *, 0x898) = 4U;
                        break;
                    case 9:                         /* switch 3 */
                        initRaceHud();
                        break;
                    case 2:                         /* switch 3 */
                    case 3:                         /* switch 3 */
                    case 4:                         /* switch 3 */
                    case 11:                        /* switch 3 */
                        startRaceHudMenuAnims();
                        break;
                    default:                        /* switch 3 */
                        M2C_FIELD(raceHudBase, u16 *, 0x898) = 1U;
                        temp_a3 = raceObjectCount;
                        var_s0_2 = 0;
                        if (raceObjectCount > 0) {
                            do {
                                temp_a0_2 = var_s0_2 << 7;
                                if (M2C_FIELD(gameState, u8 *, 0x71) == 2) {
                                    var_a0_4 = temp_a0_2 + raceHudBase;
                                    temp_a3 -= 1;
                                    var_a3 = temp_a3 - (var_s0_2 & 0xFE);
                                } else {
                                    var_a0_4 = temp_a0_2 + raceHudBase;
                                    temp_a3 = raceObjectCount;
                                    temp_a3 -= 1;
                                    var_a3 = temp_a3 - var_s0_2;
                                }
                                startMenuAnim(var_a0_4 + 0x38A, 2, 0xF, var_a3 * 3, -0x140, 0, 1);
                                var_s0_2 += 1;
                                temp_a3 = raceObjectCount;
                            } while (var_s0_2 < temp_a3);
                        }
                        break;
                    }
                    if (M2C_FIELD(gameState, u8 *, 0x70) != 0xA) {
                        startMenuAnim(raceHudBase + 0x88C, 2, 0xF, 0, 0x140, 0, 1);
                        if (altSoundMode == 0) {
                            playMenuSfxAlt2();
                        }
                        M2C_FIELD(raceHudBase, s32 *, 0) = 0;
                    }
                }
            default:                                /* switch 2 */
                goto block_145;
            case 2:                                 /* switch 2 */
switch_1_14:
                if (!(isMenuAnimRunning(M2C_FIELD(raceHudBase, u8 *, 0x310)) & 0xFF)) {
                    M2C_FIELD(raceHudBase, u16 *, 0x898) = 3U;
                    startMenuAnim(raceHudBase + 0x310, 2, 0xA, 0, 0, 0, 1);
                    startMenuAnim(raceHudBase + 0x311, 2, 0xA, 0, 0, 0, 1);
                    startMenuAnim(raceHudBase + 0x312, 2, 0xA, 0, 0, -0x400, 1);
                    startMenuAnim(raceHudBase + 0x313, 2, 0xA, 0, 0, 0, 1);
                    startMenuAnim(raceHudBase + 0x314, 2, 0xA, 0, 0, 0, 1);
                    startMenuAnim(raceHudBase + 0x315, 2, 0xA, 0, 0, 0, 1);
                    startMenuAnim(raceHudBase + 0x316, 2, 0xA, 0, 0, 0, 1);
                    startMenuAnim(raceHudBase + 0x317, 2, 0xA, 0, 0, 0, 1);
                    startMenuAnim(raceHudBase + 0x318, 2, 0xA, 0, 0, 0x400, 1);
                    startMenuAnim(raceHudBase + 0x319, 2, 0xA, 0, 0, 0, 1);
                    startMenuAnim(raceHudBase + 0x31A, 2, 0xA, 0, 0, 0, 1);
                    startMenuAnim(raceHudBase + 0x31B, 2, 0xA, 0, 0, 0, 1);
                }
                goto block_145;
            case 3:                                 /* switch 2 */
switch_1_15:
                if (!(isMenuAnimRunning(M2C_FIELD(raceHudBase, u8 *, 0x310)) & 0xFF)) {
                    M2C_FIELD(raceHudBase, u16 *, 0x898) = 1U;
                    startMenuAnim(raceHudBase + 0x31C, 2, 0xF, 0, 0x140, 0, 1);
                    temp_a3_2 = raceObjectCount;
                    var_s0_4 = 0;
                    if (raceObjectCount > 0) {
                        var_a0_5 = 0 << 7;
                        do {
                            startMenuAnim(var_a0_5 + raceHudBase + 0x38A, 2, 0xF, ((temp_a3_2 - 1) - var_s0_4) * 3, -0x140, 0, 1);
                            var_s0_4 += 1;
                            var_a0_5 = var_s0_4 << 7;
                        } while (var_s0_4 < (temp_a3_2 = raceObjectCount));
                    }
                }
                goto block_145;
            case 4:                                 /* switch 2 */
switch_1_16:
                if ((getPadPressedBits() & 0x9000) && !(isMenuAnimRunning(M2C_FIELD(raceHudBase, u8 *, 0x88C)) & 0xFF)) {
                    M2C_FIELD(raceHudBase, u16 *, 0x898) = 5U;
                    startMenuAnim(raceHudBase + 0x88C, 3, 0xF, 0, 0, 0x140, 1);
                    playHudTransitionSfx();
                }
                goto block_145;
            case 5:                                 /* switch 2 */
switch_1_17:
                if (!(isMenuAnimRunning(M2C_FIELD(raceHudBase, u8 *, 0x88C)) & 0xFF) && (D_801080D7 != 0)) {
                    if (M2C_FIELD(gameState, u8 *, 0x297D) == 3) {
                        D_801081AA = 1;
                        return 0;
                    }
                    temp_v1_3 = M2C_FIELD(gameState, u8 *, 0x297D);
                    switch (temp_v1_3) {            /* switch 4; irregular */
                    case 0:                         /* switch 4 */
                        M2C_FIELD(gameState, u8 *, 0x298A) = (u8) M2C_FIELD(((M2C_FIELD(gameState, u8 *, 0x297E) * 2) + gameState), u8 *, 0x296C);
                        M2C_FIELD(gameState, u8 *, 0x299A) = (u8) M2C_FIELD(((M2C_FIELD(gameState, u8 *, 0x297E) * 2) + gameState), u8 *, 0x296D);
                        break;
                    case 1:                         /* switch 4 */
                        M2C_FIELD(gameState, u8 *, 0x298A) = (u8) M2C_FIELD(((M2C_FIELD(gameState, u8 *, 0x297E) * 2) + gameState), u8 *, 0x2974);
                        M2C_FIELD(gameState, u8 *, 0x299A) = (u8) M2C_FIELD(((M2C_FIELD(gameState, u8 *, 0x297E) * 2) + gameState), u8 *, 0x2975);
                        break;
                    case 2:                         /* switch 4 */
                        M2C_FIELD(gameState, u8 *, 0x298A) = (u8) M2C_FIELD(gameState, u8 *, 0x2978);
                        M2C_FIELD(gameState, u8 *, 0x299A) = (u8) M2C_FIELD(gameState, u8 *, 0x2979);
                        break;
                    }
                    clearMenuPickSlots(gameState + 0x79);
                    M2C_FIELD((gameState + M2C_FIELD(gameState, u8 *, 0x297B)), s8 *, 0x79) = 0;
                    M2C_FIELD((gameState + M2C_FIELD(gameState, u8 *, 0x297C)), s8 *, 0x79) = 1;
                    M2C_FIELD(raceHudBase, u16 *, 0x898) = 1U;
                    startMenuAnim(raceHudBase + 0x88C, 2, 0xF, 0, 0x140, 0, 1);
                    var_s0_5 = 0;
                    playMenuSfxAlt2();
                    temp_a3_3 = raceObjectCount;
                    if (raceObjectCount > 0) {
                        var_a0_6 = 0 << 7;
                        do {
                            startMenuAnim(var_a0_6 + raceHudBase + 0x38A, 2, 0xF, ((temp_a3_3 - 1) - var_s0_5) * 3, -0x140, 0, 1);
                            var_s0_5 += 1;
                            var_a0_6 = var_s0_5 << 7;
                        } while (var_s0_5 < (temp_a3_3 = raceObjectCount));
                    }
                    initializeRaceHudPlayers();
                    initAssetHeaps();
                    fillRaceObjectRecords();
                    initRacerAssetHeapCursor();
                    loadRacerAssetBuffers();
                    goto block_145;
                }
                goto block_145;
            case 1:                                 /* switch 2 */
switch_1_13:
                if (!(isMenuAnimRunning(M2C_FIELD(raceHudBase, u8 *, 0x38A)) & 0xFF)) {
                    M2C_FIELD(raceHudBase, u16 *, 0x720) = 0U;
                    temp_v0_3 = M2C_FIELD(gameState, u8 *, 0x70);
                    if ((((temp_v0_3 == 0xB) | (temp_v0_3 == 3)) != 0) || (var_v0_4 = 8, (M2C_FIELD(gameState, u8 *, 0x70) == 4))) {
                        var_v0_4 = 6;
                        if (M2C_FIELD(gameState, u8 *, 0x296D) == 0) {
                            var_v0_4 = 8;
                        }
                    }
                    M2C_FIELD(raceHudBase, u16 *, 0x898) = var_v0_4;
                }
                goto block_145;
            case 6:                                 /* switch 2 */
switch_1_18:
                if (getPadPressedBits() & 0x9000) {
                    if (M2C_FIELD(gameState, u8 *, 0x296C) == (M2C_FIELD(gameState, u8 *, 0x6E) - 1)) {
                        M2C_FIELD(raceHudBase, u16 *, 0x898) = 0xAU;
                        M2C_FIELD(raceHudBase, u8 *, 0x895) = 0U;
                        startMenuAnim(raceHudBase + 0x28D, 0, 0xF, 0, 0, 0x1800, 1);
                        startMenuAnim(raceHudBase + 0x28C, 3, 0xF, 0, 0, 0xC8, 1);
                    } else {
                        M2C_FIELD(raceHudBase, u16 *, 0x898) = 7U;
                    }
                    startMenuAnim(raceHudBase + 0x88C, 3, 0xF, 0, 0, 0x140, 1);
                    startMenuAnim(raceHudBase + 0x38A, 3, 0xF, 0, 0, -0x140, 1);
                    playMenuAltSfx();
                    playHudTransitionSfx();
                }
                goto block_145;
            case 7:                                 /* switch 2 */
switch_1_19:
                if (!(isMenuAnimRunning(M2C_FIELD(raceHudBase, u8 *, 0x38A)) & 0xFF)) {
                    startMenuAnim(raceHudBase + 0x38A, 2, 0xF, 0, -0x140, 0, 1);
                    M2C_FIELD(raceHudBase, s8 *, 0x33C) = 0;
                    M2C_FIELD(raceHudBase, u16 *, 0x898) = 8U;
                    M2C_FIELD(gameState, u8 *, 0x296D) = 0U;
                    M2C_FIELD(gameState, u8 *, 0x296C) += 1;
                    temp_v0_4 = ((M2C_FIELD(gameState, u8 *, 0x6E) - M2C_FIELD(gameState, u8 *, 0x296C)) * 0x10) + gameState;
                    {
                        typedef struct { s32 words[4]; } ResultSlot;
                        M2C_FIELD(temp_v0_4, ResultSlot *, 0x2980) = M2C_FIELD(gameState, ResultSlot *, 0x2980);
                    }
                    freeEffectSlot(M2C_FIELD(raceHudBase, s32 *, 0x390));
                    initRaceLocalPlayer();
                    playMenuSfxAlt2();
                    M2C_FIELD(raceHudBase, s32 *, 0x368) = getRacerName(0);
                    M2C_FIELD(raceHudBase, s16 *, 0x33E) = (s16) (getRacerPlace(0U) & 0xFF);
                    M2C_FIELD(raceHudBase, s32 *, 0x340) = 0x400;
                }
                goto block_145;
            case 8:                                 /* switch 2 */
switch_1_20:
                if (var_s6 & 0xFF) {
                    if (D_8009328E != 0) {
                        M2C_FIELD(raceHudBase, u16 *, 0x898) = 9U;
                        M2C_FIELD(raceHudBase, s16 *, 0x896) = 0x3C;
                    } else {
                        M2C_FIELD(raceHudBase, u16 *, 0x898) = 9U;
                        if (raceObjectCount >= 2) {
                            var_s1 = 0;
                            if (raceObjectCount != 0) {
                                do {
                                    M2C_FIELD(raceHudBase, u8 *, 0x892) = var_s1;
                                    var_s1 += 1;
                                    temp_s0 = getRacerPlace(M2C_FIELD(raceHudBase, u8 *, 0x892)) & 0xFF;
                                    setHudSlotEntry(temp_s0, (lcgRandomMod(2) + 1) & 0xFF, 0, 0);
                                } while (var_s1 != raceObjectCount);
                            }
                            M2C_FIELD(raceHudBase, u8 *, 0x892) = lcgRandomMod(raceObjectCount - 1);
                        } else {
                            M2C_FIELD(raceHudBase, u8 *, 0x892) = 0U;
                        }
                        setHudSlotEntry(getRacerPlace(M2C_FIELD(raceHudBase, u8 *, 0x892)), 5, 0, 0);
                    }
                }
                goto block_145;
            case 9:                                 /* switch 2 */
switch_1_21:
                var_s0_6 = 1;
                if (D_8009328E == 0) {
                    var_s1_2 = 0;
                    if (raceObjectCount != 0) {
                        do {
                            M2C_FIELD(raceHudBase, u8 *, 0x892) = var_s1_2;
                            var_s1_2 += 1;
                            var_s0_6 &= -((getHudSlotReady(getRacerPlace(M2C_FIELD(raceHudBase, u8 *, 0x892))) & 0xFF) != 0);
                        } while (var_s1_2 != raceObjectCount);
                    }
                }
                if (var_s0_6 & 0xFF) {
                    initializeRaceHudSprites();
                }
                goto block_145;
            case 10:                                /* switch 2 */
switch_1_22:
                if (!(isMenuAnimRunning(M2C_FIELD((raceHudBase + ((raceObjectCount - 1) << 7)), u8 *, 0x38A)) & 0xFF)) {
block_144:
                    M2C_FIELD(raceHudBase, u16 *, 0x898) = 0xBU;
                }
                goto block_145;
            }
block_145:
                if ((D_8009328D == 0) && (M2C_FIELD(raceHudBase, u16 *, 0x898) == 0xB) && (M2C_FIELD(gameState, u8 *, 0x70) == 9)) {
                    if ((M2C_FIELD(raceHudBase, u8 *, 0x31E) + 1) < (s32) ((u8) M2C_FIELD(raceHudBase, u8 *, 0x891) >> 1)) {
                        M2C_FIELD(raceHudBase, u8 *, 0x31E) += 1;
                        initRaceHud();
                    } else {
                        M2C_FIELD(gameState, u8 *, 0x6E) = (u8) M2C_FIELD(raceHudBase, u8 *, 0x891);
                        clearMenuPickSlots(gameState + 0x79);
                        var_s0_3 = 0;
                        if ((s32) ((u8) M2C_FIELD(gameState, u8 *, 0x6E) >> 1) > 0) {
                            var_v0_3 = gameState;
                            do {
                                M2C_FIELD((gameState + M2C_FIELD(var_v0_3, u8 *, 0x2964)), s8 *, 0x79) = var_s0_3;
                                var_s0_3 += 1;
                                var_v0_3 = gameState + var_s0_3;
                            } while (var_s0_3 < (s32) ((u8) M2C_FIELD(gameState, u8 *, 0x6E) >> 1));
                        }
                    }
                }
        }
    }
    {
block_153:
        if (sp37 && M2C_FIELD(raceHudBase, u8 *, 0x895) != 0) {
            if ((D_8009328D == 0) && (M2C_FIELD(gameState, u8 *, 0x70) != 0xA)) {
                var_s0_7 = 0;
                if (raceObjectCount > 0) {
                    do {
                        temp_a0_3 = M2C_FIELD((raceHudBase + (var_s0_7 << 7)), s32 *, 0x390);
                        var_s0_7 += 1;
                        freeEffectSlot(temp_a0_3);
                    } while (var_s0_7 < raceObjectCount);
                }
            }
            if (M2C_FIELD(gameState, u8 *, 0x70) == 9) {
                temp_v0_5 = M2C_FIELD(gameState, u8 *, 0x6E);
                raceObjectCount = (s32) temp_v0_5;
                racersFinished = (s32) temp_v0_5;
                assignRacerSlots(gameState);
            }
            var_s0_8 = 0;
            if (raceObjectCount > 0) {
                var_a0_7 = 0 << 7;
                do {
                    temp_a1_2 = var_s0_8 * 0x10;
                    temp_v0_6 = gameState + temp_a1_2;
                    M2C_FIELD(temp_v0_6, s32 *, 0x2980) = 0x7FFFFFFF;
                    M2C_FIELD(temp_v0_6, s32 *, 0x2984) = 0x7FFFFFFF;
                    M2C_FIELD(temp_v0_6, s8 *, 0x2989) = var_s0_8;
                    M2C_FIELD((gameState + temp_a1_2), s8 *, 0x2988) = (s8) (var_s0_8 + 1);
                    M2C_FIELD((gameState + temp_a1_2), u8 *, 0x298D) = (u8) M2C_FIELD((var_a0_7 + raceHudBase), u8 *, 0x398);
                    if (D_8009328E != 0) {
                        M2C_FIELD((gameState + temp_a1_2), s8 *, 0x298A) = var_s0_8;
                    }
                    var_s0_8 += 1;
                    var_a0_7 = var_s0_8 << 7;
                } while (var_s0_8 < raceObjectCount);
            }
        }
        func_8004DD60();
        if (sp37 == 0) {
            return 0;
        }
        D_801081AA = 1;
        return 1;
    }
}
