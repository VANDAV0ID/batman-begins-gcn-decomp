// @match _Intersect__C11MXBoundsBoxRQ27EXMaths8vec_xyzwf
// 0x8028F25C, 144 bytes: MXBoundsBox::_Intersect(EXMaths::vec_xyzw &, float) const
struct EXMaths;
struct MXBoundsBox;
struct S_v7;
struct EXMaths {
    struct vec_xyzw {
        float m_0;
        float m_4;
        float m_8;
    };
};
struct MXBoundsBox {
    long _Intersect(EXMaths::vec_xyzw &, float) const;
    float m_0;
    float m_4;
    float m_8;
    char pad_C[0x4];
    float m_10;
};
struct S_v7 {
    char pad_0[0x4];
    float m_4;
    float m_8;
};
long MXBoundsBox::_Intersect(EXMaths::vec_xyzw &a1, float a2) const {
    float v1;
    float v2;
    float v3;
    float v4;
    float v5;
    float v6;
    S_v7 *v7;
    float v8;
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
    v5 = m_10;
    v6 = -a2;
    v7 = (S_v7 *)((char *)this + 16);
    if (v6 > v5 - v1) {
        goto L1;
    }
    if (v6 > v7->m_4 - v3) {
        return 0;
    }
    v8 = v7->m_8;
    if (v6 > v8 - v4) {
        return 0;
    }
    return 1;
}
