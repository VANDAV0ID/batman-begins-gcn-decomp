// @match Intersect__C12EXBoundsBox3R8EXVectorf
// 0x801C6194, 140 bytes: EXBoundsBox3::Intersect(EXVector &, float) const
struct EXBoundsBox3;
struct EXVector;
struct EXBoundsBox3 {
    long Intersect(EXVector &, float) const;
    float m_0;
    float m_4;
    float m_8;
    float m_C;
    float m_10;
    float m_14;
};
struct EXVector {
    float m_0;
    float m_4;
    float m_8;
};
long EXBoundsBox3::Intersect(EXVector &a1, float a2) const {
    float v1;
    float v2;
    float v3;
    float v4;
    float v5;
    float v6;
    float v7;
    v1 = a1.m_0;
    if (a2 < m_0 - v1) {
L1:;
        return 0;
    }
    v2 = m_4;
    v3 = a1.m_4;
    if (a2 < v2 - v3) {
        goto L1;
    }
    v4 = a1.m_8;
    if (a2 < m_8 - v4) {
        goto L1;
    }
    v5 = m_C;
    v6 = -a2;
    if (v6 > v5 - v1) {
        goto L1;
    }
    if (v6 > m_10 - v3) {
        return 0;
    }
    v7 = m_14;
    if (v6 > v7 - v4) {
        return 0;
    }
    return 1;
}
