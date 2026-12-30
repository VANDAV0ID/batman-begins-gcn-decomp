// @match Intersect__C12EXBoundsBox3R11EXBoundsBox
// 0x801C6110, 132 bytes: EXBoundsBox3::Intersect(EXBoundsBox &) const
struct EXBoundsBox;
struct EXBoundsBox3;
struct S_v6;
struct EXBoundsBox {
    float m_0;
    float m_4;
    float m_8;
    char pad_C[0x4];
    float m_10;
};
struct EXBoundsBox3 {
    long Intersect(EXBoundsBox &) const;
    float m_0;
    float m_4;
    float m_8;
    float m_C;
    float m_10;
    float m_14;
};
struct S_v6 {
    char pad_0[0x4];
    float m_4;
    float m_8;
};
long EXBoundsBox3::Intersect(EXBoundsBox &a1) const {
    float v1;
    float v2;
    float v3;
    float v4;
    float v5;
    S_v6 *v6;
    float v7;
    float v8;
    v1 = a1.m_0;
    if (m_C < v1) {
L1:;
        return 0;
    }
    v2 = a1.m_4;
    if (m_10 < v2) {
        goto L1;
    }
    v3 = a1.m_8;
    if (m_14 < v3) {
        goto L1;
    }
    v4 = a1.m_10;
    v5 = m_0;
    v6 = (S_v6 *)((char *)&a1 + 16);
    if (v5 > v4) {
        goto L1;
    }
    v7 = v6->m_4;
    if (m_4 > v7) {
        return 0;
    }
    v8 = v6->m_8;
    if (m_8 > v8) {
        return 0;
    }
    return 1;
}
