// @match AddBottomDelta__25XItemPhysics_HangTrapRopeR8EXVector
// 0x800B7B48, 88 bytes: XItemPhysics_HangTrapRope::AddBottomDelta(EXVector &)
struct EXVector;
struct S_v2;
struct S_v3;
struct XItemPhysics_HangTrapRope;
struct EXVector {
    float m_0;
    float m_4;
    float m_8;
    float m_C;
};
struct S_v2 {
    char pad_0[0x20];
    float m_20;
};
struct S_v3 {
    char pad_0[0x4];
    float m_4;
    float m_8;
    float m_C;
};
struct XItemPhysics_HangTrapRope {
    void AddBottomDelta(EXVector &);
    char pad_0[0x23C];
    unsigned long m_23C;
    char pad_240[0x78];
    unsigned long m_2B8;
};
void XItemPhysics_HangTrapRope::AddBottomDelta(EXVector &a1) {
    long v1;
    S_v2 *v2;
    S_v3 *v3;
    float v4;
    float v5;
    float v6;
    float v7;
    v1 = m_2B8 * 344;
    v2 = (S_v2 *)(m_23C + v1);
    v3 = (S_v3 *)((char *)v2 + 32);
    v4 = v2->m_20 + a1.m_0;
    v5 = v3->m_4 + a1.m_4;
    v6 = v3->m_8 + a1.m_8;
    v7 = v3->m_C + a1.m_C;
    v2->m_20 = v4;
    v3->m_4 = v5;
    v3->m_8 = v6;
    v3->m_C = v7;
}
