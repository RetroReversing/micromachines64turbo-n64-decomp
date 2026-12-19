#include "decompdecomp_sync_1cdedb3760d19988827d.h"
#line 1 "func.c"
typedef struct { s32 w[4]; } Vec4;

extern Vec4 gCameraFocusBoundsDefault;
extern s32 currentRacerIndex;
extern s32 racerSlotCount;
extern s32 sequenceState;
extern char gRaceObjects[];
extern char racerPosX[];
extern char racerPosZ[];
extern char racerPosY[];
extern char D_802082B8[];
extern char D_802082D4[];
extern char D_80208308[];
void *findCameraFocusRacer(void);
void setCameraTarget(void *arg0, s32 arg1, s32 arg2, s32 arg3);
void updateRacerTrackProbes(void *arg0, u16 arg1);
void stepCameraSway(void *arg0, s32 arg1, s32 arg2);
void updateCameraFraming(void *arg0);

/* Updates the camera focus: with no focus racer selected it frames the centre
 * of all live racers, otherwise it follows the focus racer's slot data, then
 * refreshes the camera. */
void func_8003C234(void *camera) {
    Vec4 focusBounds;
    char pad[8];
    s32 minX;
    s32 minZ;
    s32 maxX;
    s32 maxZ;
    s32 slot;
    s32 n;
    s32 anyRacer;
    s32 focusOffset;
    s32 centerX;
    s32 centerZ;
    s32 focusHeight;
s32 __repair_phase_sel;
    s32 viewType;
    u16 viewParam;

    focusBounds = gCameraFocusBoundsDefault;
    minX = 0xF4240;
    minZ = 0xF4240;
    maxX = -0xF4240;
    maxZ = -0xF4240;
    if (*(u8 *)((s8 *)camera + 0x66) != 0) {
        stepCameraSway(camera, -0xF4240, -0xF4240);
        goto ret_f7cc;
    }
    if (currentRacerIndex == -1) {
        anyRacer = 0;
        if (sequenceState != 2) {
            slot = 0;
            if (racerSlotCount > 0) {
                do {
                    __repair_phase_sel = (u32) ((s8 *)gRaceObjects + slot * 0x270);
                    if (*(u8 *)(((s8 *) __repair_phase_sel) + 0x12E) == 0) {
                        s32 v;
                        anyRacer = 1;
                        v = *(s32 *)(((s8 *) __repair_phase_sel) + 0xD4);
                        if (v < minX) {
                            minX = v;
                        }
                        v = *(s32 *)(((s8 *) __repair_phase_sel) + 0xD8);
                        if (v < minZ) {
                            minZ = v;
                        }
                        v = *(s32 *)(((s8 *) __repair_phase_sel) + 0xD4);
                        if (maxX < v) {
                            maxX = v;
                        }
                        v = *(s32 *)(((s8 *) __repair_phase_sel) + 0xD8);
                        if (maxZ < v) {
                            maxZ = v;
                        }
                        v = *(s32 *)(((s8 *) __repair_phase_sel) + 0xDC);
                        if (v < focusBounds.w[2]) {
                            focusBounds.w[2] = v;
                        }
                    }
                    slot++;
                } while (slot < racerSlotCount);
            }
            if (anyRacer & 0xFF) {
                centerX = (maxX + minX) / 2;
                focusBounds.w[0] = centerX;
                centerZ = (maxZ + minZ) / 2;
                focusBounds.w[1] = centerZ;
                setCameraTarget(camera, centerX, centerZ, focusBounds.w[2]);
                __repair_phase_sel = (u32) (findCameraFocusRacer());
                if (((void *) __repair_phase_sel) == NULL) {
                    viewType = 0;
                    viewParam = 0;
                } else {
                    u8 *q = *(u8 **)((s8 *)((void *) __repair_phase_sel) + 0x110);
                    viewType = q[6];
                    viewParam = q[7];
                }
                if (((((u32)(viewType - 9) < 3)) | (viewParam >= 0x32)) != 0) {
                    updateRacerTrackProbes(camera, viewParam);
                } else {
                    updateRacerTrackProbes(camera, 0x13);
                }
                goto ret_f7cc;
            }
        }
        return;
    }
    focusOffset = currentRacerIndex * 0x270;
    if (*(u16 *)(D_80208308 + focusOffset) == 0 && *(u8 *)(D_802082D4 + focusOffset) == 0) {
        s32 c0 = *(s32 *)(racerPosX + focusOffset);
        s32 c1 = *(s32 *)(racerPosZ + focusOffset);
        if (*(u8 *)((s8 *)camera + 0x67) != 0) {
            s32 dval = *(s32 *)(racerPosY + focusOffset);
            s32 base = *(s32 *)((s8 *)camera + 0x20);
            s32 q = (dval - base) / 10;
            focusHeight = q + base;
        } else {
            focusHeight = *(s32 *)(racerPosY + currentRacerIndex * 0x270);
            *(u8 *)((s8 *)camera + 0x67) = 1;
        }
        setCameraTarget(camera, c0, c1, focusHeight);
        viewParam = *(u8 *)(*(s8 **)(D_802082B8 + currentRacerIndex * 0x270) + 7);
        updateRacerTrackProbes(camera, viewParam);
    }
ret_f7cc:
    updateCameraFraming(camera);
}
