/* Subtracts b from a component-wise into out. In a the x, y and z components sit at halfword indices 1, 3 and 5. */
void subtractShortVec3(u16 *a, u16 *b, s16 *out) {
    out[0] = (s16) (a[1] - b[0]);
    out[1] = (s16) (a[3] - b[1]);
    out[2] = (s16) (a[5] - b[2]);
}
