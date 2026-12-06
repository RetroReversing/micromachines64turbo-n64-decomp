/* Multiplies the three u16 components of src by scale and stores them as s16 in out. */
void scaleShortVec3(s32 scale, u16 *src, s16 *out) {
    out[0] = (s16) (scale * src[0]);
    out[1] = (s16) (scale * src[1]);
    out[2] = (s16) (scale * src[2]);
}
