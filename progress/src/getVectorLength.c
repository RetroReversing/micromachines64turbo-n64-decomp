f32 sqrtf(f32);

/* Returns the length of the 2D vector stored as two s32 components at the start of vec (the second at offset 4). */ f32 getVectorLength(void *vec) {
    s32 vx = *(s32 *)vec;
    s32 vy;
    s32 lengthSquared = vx * vx;
    f32 length;

    vy = *(s32 *)((u8 *)vec + 4);
    lengthSquared += vy * vy;
    length = (f32)lengthSquared;
    if (length != 0.0f) {
        length = sqrtf(length);
    }
    return length;
}
