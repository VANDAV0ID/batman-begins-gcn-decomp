// @match _Intersect__C11MXBoundsBoxR11MXBoundsBox
// 0x8028F2EC, 132 bytes: MXBoundsBox::_Intersect(MXBoundsBox &) const
struct MXBoundsBox;
struct S_v1;
struct S_v2;
struct MXBoundsBox {
    long _Intersect(MXBoundsBox &) const;
    float m_0;
    float m_4;
    float m_8;
    char pad_C[0x4];
    float m_10;
};
struct S_v1 {
    char pad_0[0x4];
    float m_4;
    float m_8;
};
struct S_v2 {
    char pad_0[0x4];
    float m_4;
    float m_8;
};
long MXBoundsBox::_Intersect(MXBoundsBox &a1) const {
    S_v1 *v1;
    S_v2 *v2;
    v1 = (S_v1 *)((char *)this + 16);
    if (m_10 < a1.m_0) {
L1:;
        return 0;
    }
    if (v1->m_4 < a1.m_4 || v1->m_8 < a1.m_8) {
        goto L1;
    }
    v2 = (S_v2 *)((char *)&a1 + 16);
    if (m_0 > a1.m_10) {
        goto L1;
    }
    if (m_4 > v2->m_4) {
        return 0;
    }
    if (m_8 > v2->m_8) {
        return 0;
    }
    return 1;
}
