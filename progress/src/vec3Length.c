s32 vec3Length(s32 arg0, s32 arg1, s32 arg2) {
    f32 temp = (f32)((arg0 * arg0) + (arg1 * arg1) + (arg2 * arg2));
    f32 var = __builtin_sqrtf(temp);
    return (s32)var;
}
