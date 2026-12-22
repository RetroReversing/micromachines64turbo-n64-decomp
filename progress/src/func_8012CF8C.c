extern const f32 D_8012C880;
extern const f64 D_8012C888, D_8012C898, D_8012C8A8;
extern const f32 D_8012C890, D_8012C8A0, D_8012C8B0;
f32 sqrtf(f32);


void func_8012CF8C(u8 *src, u8 *dst) {
    f32 len = sqrtf(src[0] * src[0] + src[1] * src[1] + src[1] * src[1]);
    f32 v;

    if (len == 0.0f) {
        len = D_8012C880;
    }
    v = (f32)src[0] / len * D_8012C888;
    if (D_8012C890 < v) {
        v = D_8012C890;
    }
    dst[0] = v;
    v = (f32)src[1] / len * D_8012C898;
    if (D_8012C8A0 < v) {
        v = D_8012C8A0;
    }
    dst[1] = v;
    v = (f32)src[2] / len * D_8012C8A8;
    if (D_8012C8B0 < v) {
        v = D_8012C8B0;
    }
    dst[2] = v;
}
