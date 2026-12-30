// @match SetupFallNoAnim__17XItemHandler_Hero
// 0x80101288, 188 bytes: XItemHandler_Hero::SetupFallNoAnim(void)
struct EXVector;
struct S_XItemHandler_Hero_0;
struct S_l8;
struct S_v2;
struct S_v3;
struct S_v4;
struct XItemHandler_Hero;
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
struct S_XItemHandler_Hero_0 {
    char pad_0[0xD4];
    float m_D4;
    char pad_D8[0x78];
    unsigned long m_150;
};
struct S_l8 {
    float m_0;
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
struct S_v3 {
    char pad_0[0x4];
    float m_4;
    float m_8;
    float m_C;
};
struct S_v4 {
    char pad_0[0x4];
    unsigned short m_4;
};
struct XItemHandler_Hero {
    void SetupFallNoAnim(void);
    S_XItemHandler_Hero_0 *m_0;
    char pad_4[0x46C];
    unsigned long m_470;
    char pad_474[0x394];
    float m_808;
    char pad_80C[0x148];
    float m_954;
    char pad_958[0xD8];
    float m_A30;
    char pad_A34[0xE4];
    unsigned long m_B18;
};
struct XItemHandler_Player {
    void RemoveWalkToExit(void);
};
inline void ZeroV(EXVector &a) { a.m_0 = a.m_4 = a.m_8 = a.m_C = 0.0f; }
void XItemHandler_Hero::SetupFallNoAnim(void) {
    float v1;
    S_v4 *v4;
    v1 = m_0->m_D4;
    if (m_954 < v1) {
        m_954 = v1;
    }
    EXVector l8(0.0f, 2.0f, 0.12f, 0.0f);
    *(EXVector *)((char *)this + 2056) = l8;
    m_B18 = 2;
    m_470 = 5;
    ZeroV(*(EXVector *)((char *)this + 2608));
    v4 = (S_v4 *)m_0->m_150;
    v4->m_4 &= 64765;
    ((XItemHandler_Player *)this)->RemoveWalkToExit();
}
