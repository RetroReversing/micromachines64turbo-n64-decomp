#include "decompdecomp_sync_79a72b853d8838a137ae.h"
#line 1 "func.c"
/* identical to func_80027EA0 in Premier Manager 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to osScRemoveClient in Mia Hamm Soccer 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8008CB30 in RAT ATTACK (local match library) (matched), with its names changed by decompdecomp */
/* identical to osScRemoveClient in Mega Man 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800AB4D0 in Ready to Rumble (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8009BD20 in ROAD RASH 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800036F0 in ROCKETROBOTONWHEELS (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8000D7E0 in RIDGE RACER 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800512C0 in RUGRATSSCAVENGERHUNT (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80076E30 in SCOOBY-DOO (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80097E40 in SHADOWGATE64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800AB7F0 in MarioGolf64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to osScRemoveClient in Starshot (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8004A890 in SUPER BOWLING (local match library) (matched), with its names changed by decompdecomp */
/* identical to osScRemoveClient in Supercross (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8012FA90_code_8011945C in Lode Runner 3D (local match library) (matched), with its names changed by decompdecomp */
/* identical to osScRemoveClient in Tigger's Honey Hunt (local match library) (matched), with its names changed by decompdecomp */
/* identical to osScRemoveClient in RAINBOW SIX (local match library) (matched), with its names changed by decompdecomp */
/* identical to osScRemoveClient in TOM AND JERRY (local match library) (matched), with its names changed by decompdecomp */
/* identical to osScRemoveClient in Toy Story 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8001E800 in LEGORacers (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800714D0 in NBA COURTSIDE (local match library) (matched), with its names changed by decompdecomp */
/* identical to osScRemoveClient in VIGILANTE 8 (local match library) (matched), with its names changed by decompdecomp */
/* identical to osScRemoveClient in V8: SECOND OFFENSE (local match library) (matched), with its names changed by decompdecomp */
/* identical to osScRemoveClient in DAIKATANA (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80086AD0 in XENAWARRIORPRINCESS (local match library) (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in func_8000DF48 in I.S.S.98 (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in osScRemoveClient in ALL STAR TENNIS '99 (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in func_800378DC in CyberTiger (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in osScRemoveClient in HOT WHEELS TURBO (matched), with its names changed by decompdecomp */
/* identical to osScRemoveClient in HERCULES (local match library) (matched), with its names changed by decompdecomp */
/* identical to osScRemoveClient in AIDYN_CHRONICLES (local match library) (matched), with its names changed by decompdecomp */
/* identical to osScRemoveClient in BRUNSWICKBOWLING (local match library) (matched), with its names changed by decompdecomp */
/* identical to osScRemoveClient in CruisnExotica (local match library) (matched), with its names changed by decompdecomp */
/* identical to osScRemoveClient in BLUES BROTHERS 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to osScRemoveClient in BATMAN BEYOND RETURN (local match library) (matched), with its names changed by decompdecomp */
/* identical to osScRemoveClient in Gex 3 Deep Cover Gec (local match library) (matched), with its names changed by decompdecomp */
/* identical to osScRemoveClient in DR.MARIO 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to osScRemoveClient in CyberTiger (local match library) (matched), with its names changed by decompdecomp */
/* identical to osScRemoveClient in Asteroids Hyper 64 (local match library) (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in func_80059640 in ARMYMEN SARGE 2 (matched), with its names changed by decompdecomp */
s32 func_80083EA0(s32);
void osScRemoveClient(void *arg0, s32 arg1)
{
  s32 *var_s0;
  s32 *var_s1;
  s32 temp_a0;
  var_s0 = *((s32 **) (((char *) arg0) + 0x260));
  var_s1 = NULL;
  temp_a0 = func_80083EA0(1);
  if (var_s0 != NULL)
  {
    loop_1:
    if (!(var_s0 != arg1))
    {
      if (NULL != var_s1)
      {
        *var_s1 = *var_s0;
      }
      else
      {
        *((s32 **) (((char *) arg0) + 0x260)) = (s32 *) (*var_s0);
      }
    }
    else
    {
      var_s1 = var_s0;
      var_s0 = *var_s0;
      if (var_s0 != NULL)
      {
        goto loop_1;
      }
    }

  }
  func_80083EA0(temp_a0);
}


