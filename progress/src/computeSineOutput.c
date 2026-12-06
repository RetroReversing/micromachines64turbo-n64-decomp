f32 sinRadians(f32);

typedef struct {
    u8 pad0[0x20];
    f32 amplitude;
    u8 pad24[0x44];
    f32 outputLevel;
    u8 pad6C[0x3E];
    u16 phaseCount;
    u8 padAC[0x0A];
    u8 phaseBase;
    u8 padB7[0x25];
    f32 phaseStep;
} Obj_8008A3CC;

/* Returns the sine-shaped output level when the object's phase count is ahead of its base phase; stores it in outputLevel. Returns 0 otherwise. */
f32 computeSineOutput(Obj_8008A3CC *obj) {
    s32 delta;
    f32 value;

    delta = obj->phaseCount - obj->phaseBase;
    if (delta > 0) {
        value = sinRadians((f32)delta * obj->phaseStep) * obj->amplitude;
        obj->outputLevel = value;
    } else {
        return 0.0f;
    }
    return obj->outputLevel;
}
