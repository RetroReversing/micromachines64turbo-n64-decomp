/* Returns the length of a string including its terminating NUL byte, so an empty string gives 1. */ s32 nameLengthWithNul(u8 *name) {
    u8 *cursor;
    u8 ch;

    cursor = name + 1;
    if (*name != 0) {
        do {
            ch = *cursor;
            cursor += 1;
        } while (ch != 0);
    }
    return cursor - name;
}
