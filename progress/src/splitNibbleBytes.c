/* Splits a byte into its low nibble (stored to lowNibble) and high nibble (stored to highNibble). */
void splitNibbleBytes(s32 value, s8 *highNibble, s8 *lowNibble) {
  s8 temp;
    do {
  s32 temp; temp = value & 0xF; *lowNibble = temp;
    temp = (s8) ((u32) (value & 0xF0) >> 4);
    *highNibble = temp; } while (0);
}
