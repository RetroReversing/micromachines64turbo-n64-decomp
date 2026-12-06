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

s32 playSfxAtPosition(s32, s32, s32, void *); /* extern */
s16 startPositionalSound(s16, s32, s32, s32, void *); /* extern */
s32 updateSoundChannelVolume(s16, void *, s32);            /* extern */
s32 decrementRacerCounter(void *, s32);                 /* extern */
s32 approachHeadingSpeed(void *, void *, s32, s32); /* extern */
s32 func_8003F7B8();                                /* extern */
s32 releaseRacerFade(void *);                      /* extern */
s32 applyCrashDamage(void *, s32);             /* extern */
s32 stepObjectByHeading(void *, s32);             /* extern */
s32 updateCarTrackCollision(void *, s32);                 /* extern */
s32 updateCarPhysics(void *, s32);                 /* extern */
s32 fixedSin12(s16);                             /* extern */
s32 fixedCos12();                        /* extern */
s32 handleVehicleCollision(void *, s32);                 /* extern */
s32 respawnCarOnTrack(void *, s32);             /* extern */
s32 dispatchRacerEffectState(void *);                      /* extern */
s32 startActorEventSequence(void *);                      /* extern */
s32 startRacerEffect(void *);                      /* extern */
s32 queueRacerEvent(void *, s32);                 /* extern */
s32 spawnRacerTrailEffect(void *);                      /* extern */
extern u8 altSoundMode;
extern s32 raceHudPage;
extern s16 D_800936DA;
extern u8 racePhysicsActive;

void updateRacerStateMachine(void *arg0) {
    s32 var_a2;
    s32 temp_s2;
    s32 temp_s2_2;
    s16 temp_v0;
    s32 temp_a1;
    s32 temp_s1;
    s32 temp_s1_2;
    s32 temp_s1_3;
    s32 temp_v0_2;
    s32 temp_v0_3;
    s32 temp_v1;
    s32 temp_v1_16;
    s32 temp_v1_2;
    s32 var_a2_2;
    s32 var_s1;
    s32 var_s1_2;

    (*(u16 *)((s8 *)arg0 + 0x164)) = (u16) (*(u16 *)((s8 *)arg0 + 0x162));
    temp_a1 = func_8003F7B8();
    temp_v0 = (*(s16 *)((s8 *)arg0 + 0xAA));
    if (temp_v0 != 0) {
        (*(s16 *)((s8 *)arg0 + 0xAA)) = (s16) (temp_v0 - 1);
    }
    temp_v0_2 = (*(s32 *)((s8 *)arg0 + 0x1D0));
    (*(s32 *)((s8 *)arg0 + 0x200)) = (s32) (temp_v0_2 * temp_v0_2);
    (*(s32 *)((s8 *)arg0 + 0x204)) = (s32) (*(s32 *)((s8 *)arg0 + 0x1D4));
    (*(s8 *)((s8 *)arg0 + 0x9A)) = 0;
    (*(s8 *)((s8 *)arg0 + 0x9E)) = 0;
    (*(s8 *)((s8 *)arg0 + 0xA0)) = 0;
    (*(s32 *)((s8 *)arg0 + 0x1CC)) = (s32) (*(s32 *)((s8 *)(*(s32 **)((s8 *)arg0 + 0x138)) + 0xBC));
    if ((*(u8 *)((s8 *)arg0 + 0x99)) != 0) {
        (*(s32 *)((s8 *)arg0 + 0xAC)) = 0x1ADB0;
    }
    temp_v0_3 = temp_a1 & 0xFFFF;
    switch (temp_v0_3) {
    case 1:
        updateCarTrackCollision(arg0, temp_a1);
        break;
    case 2:
        if ((*(u8 *)((s8 *)arg0 + 0x99)) != 0) {
            (*(s32 *)((s8 *)arg0 + 0x1CC)) = 1;
            (*(s32 *)((s8 *)arg0 + 0x200)) = (s32) ((s32) (*(s32 *)((s8 *)arg0 + 0x200)) / 8);
            (*(s32 *)((s8 *)arg0 + 0x204)) = (s32) ((s32) (*(s32 *)((s8 *)arg0 + 0x204)) / 4);
        }
        break;
    case 3:
    case 17:
        if ((*(u8 *)((s8 *)arg0 + 0x99)) != 0) {
            if ((*(u16 *)((s8 *)arg0 + 0x164)) != (temp_a1 & 0xFFFF)) {
                playSfxAtPosition(5, 0, 0x80, arg0 + 0xD4);
            }
            (*(s32 *)((s8 *)arg0 + 0x1CC)) = 2;
            approachHeadingSpeed(arg0, arg0 + 0x3C, 0x258, 0x3E8);
            if ((*(s32 *)((s8 *)arg0 + 0x84)) >= 0x259) {
                (*(s32 *)((s8 *)arg0 + 0x84)) = 0x258;
            }
        }
        break;
    case 4:
        if ((*(u8 *)((s8 *)arg0 + 0x99)) != 0) {
            (*(s32 *)((s8 *)arg0 + 0x1CC)) = 3;
            var_a2 = 0xBB8;
block_95:
            approachHeadingSpeed(arg0, arg0 + 0x3C, var_a2, 0x3E8);
        }
        break;
    case 6:
        if ((*(u8 *)((s8 *)arg0 + 0x99)) != 0) {
            approachHeadingSpeed(arg0, arg0 + 0x3C, 0x7D0, 0x5A);
            (*(s32 *)((s8 *)arg0 + 0x1CC)) = 8;
        }
        break;
    case 7:
        if ((*(u8 *)((s8 *)arg0 + 0x99)) == 0) {
            break;
        }
        goto block_116;
    case 9:
        (*(s8 *)((s8 *)arg0 + 0x9E)) = 1;
        if ((*(u8 *)((s8 *)arg0 + 0x99)) != 0) {
            (*(s32 *)((s8 *)arg0 + 0x1CC)) = 5;
        }
        break;
    case 10:
        if ((*(u8 *)((s8 *)arg0 + 0x99)) != 0) {
            (*(s32 *)((s8 *)arg0 + 0x1CC)) = 6;
        }
        approachHeadingSpeed(arg0, arg0 + 0x3C, 0x3E8, 0x190);
        var_a2_2 = (*(s32 *)((s8 *)arg0 + 0x88));
        if (var_a2_2 < 0) {
            var_a2_2 += 0xF;
        }
        temp_s1 = var_a2_2 >> 4;
        if ((*(s16 *)((s8 *)arg0 + 0x22E)) != 4) {
            releaseRacerFade(arg0);
            (*(s16 *)((s8 *)arg0 + 0x22E)) = 4;
            (*(s16 *)((s8 *)arg0 + 0x230)) = startPositionalSound(D_800936DA, 0x4E, 0, temp_s1, arg0 + 0xD4);
        } else {
            updateSoundChannelVolume((*(s16 *)((s8 *)arg0 + 0x230)), arg0 + 0xD4, temp_s1 << 7);
        }
        break;
    case 11:
        temp_s1_2 = (*(s32 *)((s8 *)arg0 + 0x88));
        if (temp_s1_2 >= 0x7D1) {
            if ((*(u16 *)((s8 *)arg0 + 0x164)) != 0xB) {
                playSfxAtPosition(4, 0, 0x80, arg0 + 0xD4);
            }
            var_s1 = temp_s1_2 + 0x2BC;
            if (var_s1 >= 0x3A99) {
                var_s1 = 0x3A98;
            }
            temp_s2 = (*(s16 *)((s8 *)arg0 + 0x90));
            (*(s16 *)((s8 *)arg0 + 0x3C)) = (s16) ((s32) (var_s1 * fixedCos12(temp_s2)) / 4096);
            (*(s16 *)((s8 *)arg0 + 0x3E)) = (s16) ((s32) (var_s1 * fixedSin12(temp_s2)) / 4096);
            temp_v1 = (*(s32 *)((s8 *)arg0 + 0x1DC));
            if (temp_v1 < var_s1) {
                (*(s32 *)((s8 *)arg0 + 0x84)) = temp_v1;
            } else {
                (*(s32 *)((s8 *)arg0 + 0x84)) = var_s1;
            }
        }
        break;
    case 13:
        if ((*(u8 *)((s8 *)arg0 + 0x99)) != 0) {
            (*(s32 *)((s8 *)arg0 + 0x1CC)) = 7;
        }
        break;
    case 14:
        if (((*(u8 *)((s8 *)arg0 + 0x99)) != 0) && ((*(u8 *)((s8 *)arg0 + 0x12F)) == 0) && ((*(u16 *)((s8 *)arg0 + 0x160)) == 0)) {
            respawnCarOnTrack(arg0, 0x63);
            if ((raceHudPage / 10) == 2) {
                playSfxAtPosition(0x32, 0, 0x80, arg0 + 0xD4);
            }
        }
        break;
    case 15:
        (*(s8 *)((s8 *)arg0 + 0x9E)) = 1;
        if ((*(u8 *)((s8 *)arg0 + 0x99)) != 0) {
            (*(s32 *)((s8 *)arg0 + 0xAC)) = 0x61A8;
            (*(s32 *)((s8 *)arg0 + 0x1CC)) = 9;
        }
        break;
    case 16:
        if ((*(u16 *)((s8 *)arg0 + 0x160)) == 0) {
            temp_v1_16 = (*(s32 *)((s8 *)arg0 + 0x88));
            
            if (temp_v1_16 >= 6) {
      temp_v1_16 = temp_v1_16 + 0x12C;
                if (temp_v1_16 >= 0x1389) {
                    temp_v1_16 = 0x1388;
                }
                temp_s2_2 = (*(s16 *)((s8 *)arg0 + 0x90));
                (*(s16 *)((s8 *)arg0 + 0x3C)) = (s16) ((s32) (temp_v1_16 * fixedCos12(temp_s2_2, temp_a1)) / 4096);
                (*(s16 *)((s8 *)arg0 + 0x3E)) = (s16) ((s32) (temp_v1_16 * fixedSin12(temp_s2_2)) / 4096);
                temp_v1_2 = (*(s32 *)((s8 *)arg0 + 0x1DC));
                if (temp_v1_2 < temp_v1_16) {
                    (*(s32 *)((s8 *)arg0 + 0x84)) = temp_v1_2;
                } else {
                    (*(s32 *)((s8 *)arg0 + 0x84)) = temp_v1_16;
                }
            }
            if ((*(u8 *)((s8 *)arg0 + 0x9F)) == 0) {
                spawnRacerTrailEffect(arg0);
            }
        }
        break;
    case 5:
    case 18:
        if ((*(u8 *)((s8 *)arg0 + 0x99)) != 0) {
            (*(s32 *)((s8 *)arg0 + 0x1CC)) = 4;
        }
        break;
    case 19:
        if (((*(u8 *)((s8 *)arg0 + 0x99)) != 0) && ((altSoundMode == 0) || ((*(s16 *)((s8 *)arg0 + 0x216)) <= 0))) {
            if ((*(u16 *)((s8 *)arg0 + 0x24A)) != 5) {
                queueRacerEvent(arg0, temp_a1);
                dispatchRacerEffectState(arg0);
                startActorEventSequence(arg0);
                (*(s16 *)((s8 *)arg0 + 0x258)) = 0x5A;
                (*(s8 *)((s8 *)arg0 + 0x260)) = 0;
            } 
            (*(s32 *)((s8 *)arg0 + 0x1CC)) = 1;
        }
        break;
    case 20:
        if (((*(u8 *)((s8 *)arg0 + 0x99)) != 0) && ((altSoundMode == 0) || ((*(s16 *)((s8 *)arg0 + 0x216)) <= 0))) {
            if ((*(u16 *)((s8 *)arg0 + 0x24A)) != 6) {
                queueRacerEvent(arg0, temp_a1);
                dispatchRacerEffectState(arg0);
                startRacerEffect(arg0);
                (*(s16 *)((s8 *)arg0 + 0x258)) = 0xF0;
            }
            (*(s32 *)((s8 *)arg0 + 0x1CC)) = 1;
        }
        break;
    case 22:
        if ((*(u8 *)((s8 *)arg0 + 0x99)) != 0) {
            applyCrashDamage(arg0, 0xFA0);
        }
        break;
    case 23:
        if ((*(u8 *)((s8 *)arg0 + 0x99)) == 0) {
            break;
        }
            goto block_94;
    case 24:
        if (((*(u8 *)((s8 *)arg0 + 0x99)) == 0) && ((*(s32 *)((s8 *)arg0 + 0xDC)) < -0x64) && ((*(s32 *)((s8 *)arg0 + 0x1F4)) >= 0x961) && ((*(u8 *)((s8 *)arg0 + 0x9D)) == 0) && ((*(u16 *)((s8 *)arg0 + 0x160)) == 0) && (racePhysicsActive != 0) && ((*(u8 *)((s8 *)arg0 + 0x12F)) == 0)) {
            handleVehicleCollision(arg0, 6);
        }
        break;
    case 25:
        if (((*(u8 *)((s8 *)arg0 + 0x12F)) == 0) && ((*(u16 *)((s8 *)arg0 + 0x160)) == 0)) {
            handleVehicleCollision(arg0, 5);
        }
        break;
    case 26:
        (*(s8 *)((s8 *)arg0 + 0x9E)) = 1;
        if ((*(u8 *)((s8 *)arg0 + 0x99)) != 0) {
            (*(s16 *)((s8 *)arg0 + 0x40)) = 0;
        }
        break;
    case 27:
        if (((*(u8 *)((s8 *)arg0 + 0x99)) != 0) && ((*(u8 *)((s8 *)arg0 + 0x12F)) == 0)) {
            handleVehicleCollision(arg0, 7);
        }
        break;
    case 28:
    case 29:
        stepObjectByHeading(arg0, 0x64);
        (*(s32 *)((s8 *)arg0 + 0x200)) = (s32) ((s32) (*(s32 *)((s8 *)arg0 + 0x200)) / 8);
        (*(s32 *)((s8 *)arg0 + 0x204)) = (s32) ((s32) (*(s32 *)((s8 *)arg0 + 0x204)) / 4);
        goto block_94;
block_94:
        var_a2 = 0x7D0;
        {
        approachHeadingSpeed(arg0, arg0 + 0x3C, var_a2, 0x3E8);break;}
        break;
    case 30:
        if (((*(u8 *)((s8 *)arg0 + 0x99)) != 0) && ((*(u8 *)((s8 *)arg0 + 0x12F)) == 0) && (racePhysicsActive != 0)) {
            handleVehicleCollision(arg0, 8);
        }
        break;
    case 31:
        if ((*(u8 *)((s8 *)arg0 + 0x12F)) == 0) {
            handleVehicleCollision(arg0, 9);
        }
        break;
    case 32:
        updateCarPhysics(arg0, temp_a1);
        break;
    case 33:
        if ((*(u8 *)((s8 *)arg0 + 0x12F)) == 0) {
            handleVehicleCollision(arg0, 0xA);
        }
        break;
    case 34:
        (*(s8 *)((s8 *)arg0 + 0x9E)) = 1;
    case 39:
        goto block_116;
    case 35:
        if ((*(u8 *)((s8 *)arg0 + 0x99)) != 0) {
            (*(s32 *)((s8 *)arg0 + 0x1CC)) = 0xA;
        }
        break;
    case 36:
        if ((*(u8 *)((s8 *)arg0 + 0x99)) != 0) {
            applyCrashDamage(arg0, 0x1F40);
        }
        break;
    case 37:
        if (((*(u8 *)((s8 *)arg0 + 0x99)) != 0) && ((*(u8 *)((s8 *)arg0 + 0x12F)) == 0)) {
            handleVehicleCollision(arg0, 0xD);
        }
        break;
    case 38:
        if ((*(u8 *)((s8 *)arg0 + 0x99)) != 0) {
            applyCrashDamage(arg0, 0x1C20);
        }
        break;
block_116:
        (*(s32 *)((s8 *)arg0 + 0x1CC)) = 6;
        break;
    case 40:
    case 41:
    case 42:
    case 43:
    case 44:
        if (((*(u8 *)((s8 *)arg0 + 0x99)) != 0) && ((*(u8 *)((s8 *)arg0 + 0x9D)) == 0) && ((*(u8 *)((s8 *)arg0 + 0x12F)) == 0)) {
            if ((temp_a1 & 0xFFFF) == 0x2C) {
                handleVehicleCollision(arg0, 0xE);
            } else {
                handleVehicleCollision(arg0, (temp_a1 & 0xFFFF) - 0x28);
            }
        }
        break;
    case 45:
        if ((*(u8 *)((s8 *)arg0 + 0x99)) != 0) {
            (*(s32 *)((s8 *)arg0 + 0x1CC)) = 4;
        }
        /* fallthrough */
    case 12:
        (*(s8 *)((s8 *)arg0 + 0x9E)) = 1;
        (*(s32 *)((s8 *)arg0 + 0x1CC)) = (s32) (*(s32 *)((s8 *)(*(s32 **)((s8 *)arg0 + 0x138)) + 0xBC));
        break;
    case 46:
        if (((*(s16 *)((s8 *)arg0 + 0x120)) != 0) && ((*(u8 *)((s8 *)arg0 + 0x99)) != 0)) {
            decrementRacerCounter(arg0, temp_a1);
            (*(s8 *)((s8 *)arg0 + 0xA0)) = 1;
        }
        break;
    }
    if (((*(u8 *)((s8 *)(*(s32 **)((s8 *)arg0 + 0x110)) + 6)) == 7) && ((*(u8 *)((s8 *)arg0 + 0x12F)) == 0) && ((*(u16 *)((s8 *)arg0 + 0x160)) == 0)) {
        respawnCarOnTrack(arg0, 1);
    }
}
