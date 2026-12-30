// @match SetCheckPoint__19XItemHandler_PlayerR8EXVectorf
// 0x800D2DC4, 52 bytes: XItemHandler_Player::SetCheckPoint(EXVector &, float)
struct EXVector;
struct S_v1;
struct XItemHandler_Player;
struct EXVector {
    void Set(float x, float y, float z, float w) { m_0 = x; m_4 = y; m_8 = z; m_C = w; }
    EXVector &operator=(const EXVector &v) { Set(v.m_0, v.m_4, v.m_8, v.m_C); return *this; }
    float m_0;
    float m_4;
    float m_8;
    float m_C;
};
struct S_v1 {
    char pad_0[0x4];
    float m_4;
    float m_8;
    float m_C;
};
struct XItemHandler_Player {
    void SetCheckPoint(EXVector &, float);
    char pad_0[0x890];
    float m_890;
    char pad_894[0xC];
    float m_8A0;
    unsigned char m_8A4;
};
void XItemHandler_Player::SetCheckPoint(EXVector &a1, float a2) {
    *(EXVector *)((char *)this + 2192) = a1;
    m_8A0 = a2;
    m_8A4 = 1;
}
