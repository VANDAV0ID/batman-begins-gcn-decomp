// @match SetReactionCam__11XPIPGameWndR8EXVectorT1
// 0x80088B7C, 84 bytes: XPIPGameWnd::SetReactionCam(EXVector &, EXVector &)
struct EXVector;
struct S_v1;
struct S_v2;
struct XPIPGameWnd;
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
struct S_v2 {
    char pad_0[0x4];
    float m_4;
    float m_8;
    float m_C;
};
struct XPIPGameWnd {
    void SetReactionCam(EXVector &, EXVector &);
    char pad_0[0x2EC];
    unsigned char m_2EC;
    char pad_2ED[0x13];
    float m_300;
    char pad_304[0xC];
    float m_310;
};
void XPIPGameWnd::SetReactionCam(EXVector &a1, EXVector &a2) {
    m_2EC = 1;
    *(EXVector *)((char *)this + 768) = a1;
    *(EXVector *)((char *)this + 784) = a2;
}
