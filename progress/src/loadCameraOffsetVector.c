extern u8 cameraOffsetIndex;
extern char D_802468C0[];
extern char D_802468C2[];
extern char D_802468C4[];

/* Loads the x, y and z offsets of the current camera offset record (20 bytes each) into out. */
void loadCameraOffsetVector(f32 *out) {
    s32 recordOffset;

    recordOffset = cameraOffsetIndex * 0x14;
    out[0] = *(s16 *)(D_802468C0 + recordOffset);
    out[1] = *(s16 *)(D_802468C2 + recordOffset);
    out[2] = *(s16 *)(D_802468C4 + recordOffset);
}
