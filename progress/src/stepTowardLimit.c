s16 jitterByTenPercent(s16);
/* Moves origin by delta (optionally randomized) and returns the limit instead when the move would reach or pass it. */ s16 stepTowardLimit(s16 delta, s16 limit, s16 origin, u8 randomizeDelta) {
    s32 absDelta;

    if (limit == origin) {
        return limit;
    }
    if (randomizeDelta) {
        delta = jitterByTenPercent(delta);
    }
    absDelta = delta;
    if (absDelta < 0) {
        absDelta = -absDelta;
    }
    if (limit - origin > 0) {
        if (absDelta >= limit - origin) {
            goto keep;
        }
    } else if (absDelta >= origin - limit) {
keep:
        return limit;
    }
    return origin + delta;
}
