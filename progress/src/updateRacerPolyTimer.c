s32 emitPolyVertexEntry(s32, s32, s32, s16);
typedef struct {
    s16 timer;
    s16 polyEntry;
    u8 active;
    u8 pad[0x27];
} RacerPolyState;
typedef struct {
    s16 v;
    u8 pad[0x26E];
} Rec270;
extern RacerPolyState racerPolyState[];
extern Rec270 racerRecords[];
extern Rec270 racerTrackX[];
extern Rec270 racerTrackY[];

/* Sets a racer's poly timer to the requested value (minimum 0x33). A racer that was idle starts its poly entry; one already running just refreshes its timer. */
void updateRacerPolyTimer(u16 timerValue, u8 racerIdx) {
    timerValue += 0x26;
    if (timerValue < 0x33) {
        timerValue = 0x33;
    }
    if (racerPolyState[racerIdx].timer >= 0x33) {
        racerPolyState[racerIdx].timer = timerValue;
    } else if (racerPolyState[racerIdx].timer > 0) {
        racerPolyState[racerIdx].timer = timerValue;
        emitPolyVertexEntry(racerRecords[racerIdx].v, racerTrackX[racerIdx].v, racerTrackY[racerIdx].v, racerPolyState[racerIdx].polyEntry);
    } else {
        racerPolyState[racerIdx].active = 1;
        racerPolyState[racerIdx].timer = timerValue;
        racerPolyState[racerIdx].polyEntry = emitPolyVertexEntry(racerRecords[racerIdx].v, racerTrackX[racerIdx].v, racerTrackY[racerIdx].v, -1);
    }
}
