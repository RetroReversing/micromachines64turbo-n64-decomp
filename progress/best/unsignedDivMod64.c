extern u8 D_800275A0[];
#define WIDTH(w) ((w) <= 0xFFFFU ? ((w) >= 0x100U)*8 : ((-( (w) > 0xFFFFFFU) & 0x18) | 0x10))
#define QR(q,r,nh,nl,d) do { \
    u32 dh = (d) >> 16, dl; \
    u32 qh_, ql_, rh_, rl_, m; \
    qh_ = (nh) / dh; rh_ = (nh) % dh; dl = (d) & 0xffff; \
    m = qh_ * dl; rh_ = (rh_ << 16) | ((nl) >> 16); \
    if (rh_ < m) { rh_ += (d); qh_--; if (rh_ >= (d)) { if (rh_ < m) { qh_--; rh_ += (d); } } } \
    rh_ -= m; \
    ql_ = rh_ / dh; rl_ = rh_ % dh; \
    m = ql_ * dl; rl_ = (rl_ << 16) | ((nl) & 0xffff); \
    if (rl_ < m) { rl_ += (d); ql_--; if (rl_ >= (d)) { if (rl_ < m) { ql_--; rl_ += (d); } } } \
    (q) = (qh_ << 16) | ql_; (r) = rl_ - m; \
} while (0)
u64 unsignedDivMod64(u64 n, u64 d, u32 *rp) {
    union { u64 ll; struct { u32 high, low; } s; } nu, du;
    u32 n1, n0, d1, d0;
    u32 q1, q0, r1, r0;
    u32 shift, back;
    nu.ll = n;
    n1 = nu.s.high; n0 = nu.s.low;
    d1 = du.s.high; d0 = du.s.low;
    du.ll = d;
    if (d1 == 0) {
        if (n1 < d0) {
            u32 width = WIDTH(d0);
            shift = 32 - (D_800275A0[d0 >> width] + width);
            if (shift != 0) {
                u32 high = n1 << shift;
                d0 <<= shift;
                n1 = high | (n0 >> (32-shift));
                n0 <<= shift;
            }
            {
                u32 dh, dl, qh, ql, r, m;
                dh = d0 >> 16;
                qh = n1 / dh; r = n1 % dh;
                dl = d0 & 0xffff;
                m = qh * dl;
                { u32 digit = n0 >> 16; r = (r << 16) | digit; }
                if (r < m) {
                    r += d0;
                    --qh;
                    if (r >= d0) { if (r >= m) { r -= m; goto digit2; } --qh; r += d0; }
                }
                r -= m;
digit2:       ;
                ql = r / dh; r %= dh;
                m = ql * dl;
                r = (r << 16) | (n0 & 0xffff);
                if (r < m) {
                    r += d0;
                    --ql;
                    if (r >= d0) { if (r < m) { --ql; r += d0; } }
                }
                q0 = (qh << 16) | ql;
                n0 = r - m;
            }
            q1 = 0;
        } else {
            u32 n2, width;
            if (!d0) d0 = 1U / d1;
            width = WIDTH(d0);
            shift = 32 - (D_800275A0[d0 >> width] + width);
            back = 32 - shift;
            if (!shift) {
                n1 -= d0;
                q1 = 1;
            } else {
                d0 <<= shift;
                n2 = n1 >> back;
                n1 = (n1 << shift) | (n0 >> back);
                n0 <<= shift;
                QR(q1, n1, n2, n1, d0);
            }
            QR(q0, n0, n1, n0, d0);
        }
        if (rp) { r0 = n0 >> shift; r1 = 0; goto store; }
    } else if (n1 < d1) {
        q0 = q1 = 0;
        if (rp) { r0 = n0; r1 = n1; goto store; }
    } else {
        u32 width = WIDTH(d1);
        shift = 32 - (D_800275A0[d1 >> width] + width);
        back = 32 - shift;
        if (!shift) {
            if ((d1 < n1) | (n0 >= d0)) {
                u32 lo = n0 - d0;
                n1 = (n1 - d1) - (n0 < lo);
                n0 = lo;
                q0 = 1;
            } else { q0 = 0; }
            q1 = 0;
            if (rp) { r0 = n0; r1 = n1; goto store; }
        } else {
            u32 n2, lo, hi;
            u64 prod;
            d1 = (d1 << shift) | (d0 >> back);
            d0 <<= shift;
            n2 = n1 >> back;
            n1 = (n1 << shift) | (n0 >> back);
            n0 <<= shift;
            {
                u32 dh = d1 >> 16, dl;
                u32 qh, ql, r, m, qshift;
                qh = n2 / dh; r = n2 % dh; dl = d1 & 0xffff;
                m = qh * dl; r = (r << 16) | (n1 >> 16);
                if (r < m) { r += d1; qh--; if (r >= d1) { if (r >= m) { r -= m; goto next_digit; } qh--; r += d1; } }
                r -= m;
next_digit:;
                ql = r / dh; r %= dh;
                m = ql * dl; r = (r << 16) | (n1 & 0xffff);
                qshift = qh << 16;
                if (r < m) {
                    r += d1; ql--;
                    if (r >= d1) {
                        qshift = qh << 16;
                        if (r < m) { ql--; r += d1; goto shift_again; }
                    } else {
shift_again:            qshift = qh << 16;
                    }
                }
                q0 = qshift | ql; n1 = r - m;
            }
            hi = ((u64)q0 * d0) >> 32;
            lo = q0 * d0;
            /* Keep the low and high words separate across the correction. */
            if (n1 < hi || ((hi == n1) & (n0 < lo))) {
                u32 l;
                q0--;
subtract:
                l = lo - d0;
                hi = (hi - d1) - (lo < l);
                lo = l;
            }
            q1 = 0;
            if (rp) {
                u32 l = n0 - lo;
                n1 = (n1 - hi) - (n0 < l);
                r0 = (n1 << back) | (l >> shift);
                r1 = n1 >> shift;
store:
                rp[0] = r1;
                rp[1] = r0;
            }
        }
    }
    { union { u64 ll; struct { u32 h, l; } words; } result; result.words.l = q0; result.words.h = q1; return result.ll; }
}
