#include "decompdecomp_sync_dcaf447a13bb8b4f0579.h"
#line 1 "func.c"
void updateAudioObjectSlots(void *, s32, s32);
void releaseRacerSounds(void *);
void loadTransformMatrix(void *);
void setTransformOrigin(void *);
void transformPointByMatrix(void *, void *);
s32 projectPointToScreen(u16 *, u16 *);
extern char gViewCamera[];
extern s32 D_80132834;
extern char gRaceObjects[];
#define F(e,t,o) (*(t)((s8 *)(e) + (o)))
typedef struct { char origin[0x14]; char transformOut[0xC]; u16 transformPoint[3]; u16 gap; u16 racerPoint[3]; u16 gap2; u16 labelX; u16 labelY; } LabelState;

/* Places a racer's on-screen label from its projected position; hides the label
 * when the racer is too close, too far or outside the 320x240 screen. */
void func_800386C8(s32 racerIndex, void *transform) {
    LabelState s; s32 boundX=0x32, boundY=0x32, limitX, limitY, dist; void *racer; s32 pad;
    racer = (racerIndex * 0x270) + gRaceObjects;
    s.transformPoint[0]=F(transform,u16*,0x16); s.transformPoint[1]=F(transform,u16*,0x1A); s.transformPoint[2]=F(transform,u16*,0x1E);
    setTransformOrigin(gViewCamera); loadTransformMatrix(transform); transformPointByMatrix(s.transformPoint,s.transformOut); setTransformOrigin(s.origin);
    s.racerPoint[0]=F(racer,u16*,0xD6); s.racerPoint[1]=F(racer,u16*,0xDA);
    s.racerPoint[2]=F(racer,u16*,0xDE) - F(racer,s32*,0x28)/256;
    dist = projectPointToScreen(s.racerPoint, s.transformPoint);
    if (dist == 0) dist = 1;
    limitX = (boundX * 64) / dist;
    limitY = (boundY * 64) / dist;
    if ((dist < 0x40) || ((D_80132834 / 4) < dist) || ((s16)s.transformPoint[0] < -limitX) || ((limitX + 0x140) < (s16)s.transformPoint[0]) || ((s16)s.transformPoint[1] < -limitY) || ((limitY + 0xF0) < (s16)s.transformPoint[1]) || (F(racer,u8*,0x98) == 0)) {
        releaseRacerSounds(racer); F(racer,s8*,0x9B)=0; s.labelX=0x3E8; return;
    }
    updateAudioObjectSlots(racer, dist, (s32)s.racerPoint);
    F(racer,s8*,0x9B)=1; s.labelX=s.transformPoint[0]-5; s.labelY=s.transformPoint[1]-0x2D;
}
