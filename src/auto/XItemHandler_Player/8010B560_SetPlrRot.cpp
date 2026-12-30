// @match SetPlrRot__19XItemHandler_PlayerR8EXVector
// 0x8010B560, 100 bytes: XItemHandler_Player::SetPlrRot(EXVector &)
struct EXVector;
struct S_v5;
struct S_v6;
struct XItemHandler_Player;
struct EXVector {
    EXVector(void) {}
    EXVector(float x, float y, float z, float w) { m_0 = x; m_4 = y; m_8 = z; m_C = w; }
    void Set(float x, float y, float z, float w) { m_0 = x; m_4 = y; m_8 = z; m_C = w; }
    EXVector &operator=(const EXVector &v) { Set(v.m_0, v.m_4, v.m_8, v.m_C); return *this; }
    float m_0;
    float m_4;
    float m_8;
    float m_C;
};
struct S_v5 {
    char pad_0[0x82];
    unsigned char m_82;
    char pad_83[0x5D];
    float m_E0;
};
struct S_v6 {
    char pad_0[0x4];
    float m_4;
    float m_8;
    float m_C;
};
struct XItemHandler_Player {
    void SetPlrRot(EXVector &);
    unsigned long m_0;
};
void XItemHandler_Player::SetPlrRot(EXVector &a1) {
    EXVector l8;
    float v1;
    float v2;
    float v3;
    float v4;
    S_v5 *v5;
    v1 = a1.m_C;
    v2 = a1.m_4;
    v3 = a1.m_8;
    l8 = a1;
    v4 = l8.m_0;
    v5 = (S_v5 *)m_0;
    EXVector l24(v4, v2, v3, v1);
    *(EXVector *)((char *)v5 + 224) = l24;
    v5->m_82 = 0;
}
