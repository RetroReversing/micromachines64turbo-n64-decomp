#include "decompdecomp_sync_1cdedb3760d19988827d.h"
#line 1 "func.c"
/* identical to func_80019E2C in Premier Manager 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to computeStepRate in QUAKE II (local match library) (matched), with its names changed by decompdecomp */
/* identical to computeStepRate in RALLY CHALLENGE (local match library) (matched), with its names changed by decompdecomp */
/* identical to computeStepRate in RAMPAGE2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to computeStepRate in Mia Hamm Soccer 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800965FC in RAT ATTACK (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8000F4C4 in Rayman 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800A243C in RAZOR FREESTYLE (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8009781C in Mega Man 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800C2A2C in Ready to Rumble (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8008D16C in ROAD RASH 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80015C34 in ROCKETROBOTONWHEELS (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800AA4CC in MarioParty2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8000616C in RIDGE RACER 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8004B564 in RUGRATSSCAVENGERHUNT (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8027DD2C in SCARS (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80073E9C in SCOOBY-DOO (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8009353C in SHADOWGATE64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80078774 in SNOWBOARD KIDS2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800A5A7C in MarioGolf64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80064064 in MAGICAL TETRIS (local match library) (matched), with its names changed by decompdecomp */
/* identical to computeStepRate in Starshot (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80045C0C in SUPER BOWLING (local match library) (matched), with its names changed by decompdecomp */
/* identical to computeStepRate in Supercross (local match library) (matched), with its names changed by decompdecomp */
/* identical to computeStepRate in Lode Runner 3D (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8007E5BC in Tigger's Honey Hunt (local match library) (matched), with its names changed by decompdecomp */
/* identical to computeStepRate in RAINBOW SIX (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80074DAC in TOM AND JERRY (local match library) (matched), with its names changed by decompdecomp */
/* identical to computeStepRate in Toy Story 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80028C34 in TOP GEAR RALLY 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80071EDC in TRIPLE PLAY 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80018B2C in LEGORacers (local match library) (matched), with its names changed by decompdecomp */
/* identical to computeStepRate in V-RALLY (local match library) (matched), with its names changed by decompdecomp */
/* identical to computeStepRate in VIGILANTE 8 (local match library) (matched), with its names changed by decompdecomp */
/* identical to computeStepRate in V8: SECOND OFFENSE (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80035A54 in Waialae Country Club (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80068ABC in NITRO64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800366AC in WCW MAYHEM (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8018C98C in DAIKATANA (local match library) (matched), with its names changed by decompdecomp */
/* identical to computeStepRate in I.S.S.2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8007F324 in XENAWARRIORPRINCESS (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800B760C in Iggy's Reckin' Balls (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800748F4 in I.S.S.98 (local match library) (matched), with its names changed by decompdecomp */
/* identical to computeStepRate in BASS HUNTER 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800DA82C in HOT WHEELS TURBO (local match library) (matched), with its names changed by decompdecomp */
/* identical to computeStepRate in HERCULES (local match library) (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in computeRampRate in BLUES BROTHERS 2000 (matched), with its names changed by decompdecomp */
/* identical to computeStepRate in V-RALLY-PAL (matched), with its names changed by decompdecomp */
extern double gF64_One_StepRate,gF64_Scale2Pow30,gF64_One_FrexpUpper,gF64_Half_FrexpStep,gF64_Half_FrexpLower,gF64_Sixteen_LogIndex,gF64_Ln2,gF64_Scale2Pow30_Inv,gF64_One_PowBase,gF64_FracScale16;
extern double gLog2MantissaTable[8];
#define FREXP(v, eptr) ({ double value = (v); double absvalue; *(eptr) = 0; if (value != 0.0) { absvalue = (value > 0.0) ? value : -value; for (; absvalue >= gF64_One_FrexpUpper; absvalue *= gF64_Half_FrexpStep) ++*(eptr); for (; absvalue < gF64_Half_FrexpLower; absvalue += absvalue) --*(eptr); value = (value > 0.0) ? absvalue : -absvalue; } value; })
/* Turns a start/end pair spread over `steps` frames into a per-frame rate: the ratio
 * end/start is raised to 1/steps with a table-based log/exp approximation. The fractional
 * part of the result is written to *frac_out. With no steps, the rate is either the
 * maximum (start <= end) or zero. */
s32 _getRate(double startVal,double endVal,s32 frames,u16 *fracOut){
double tab[8],mant,y,z,rate_steps; s32 exp2; s32 power; s16 whole;
rate_steps=gF64_One_StepRate/(double)frames;
if(!frames){if(startVal<=endVal){*fracOut=-1;return 32767;}*fracOut=0;return 0;}
if(endVal<gF64_One_StepRate)endVal=gF64_One_StepRate;
if(startVal<=0.0)startVal=gF64_One_StepRate;
__builtin_memcpy(tab,gLog2MantissaTable,64);
power=(s32)(rate_steps*gF64_Scale2Pow30);mant=FREXP(endVal/startVal,&exp2);
y=(tab[(s32)(mant*gF64_Sixteen_LogIndex)-8]+(double)exp2)*gF64_Ln2/gF64_Scale2Pow30_Inv;z=gF64_One_PowBase;y+=z;
while(power){if(power&1)z*=y;power>>=1;y*=y;}
z*=z;z*=z;z*=z;whole=(s16)(s32)z;*fracOut=(s16)(s32)((z-(double)(float)whole)*gF64_FracScale16);return whole;
}

