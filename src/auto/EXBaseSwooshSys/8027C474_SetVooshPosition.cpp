// @match SetVooshPosition__15EXBaseSwooshSysR8EXVectorUl
// 0x8027C474, 48 bytes: EXBaseSwooshSys::SetVooshPosition(EXVector &, unsigned long)
struct EXBaseSwooshSys;
struct EXVector;
struct S_v3;
struct EXVector {
    void Set(float x, float y, float z, float w) { m_0 = x; m_4 = y; m_8 = z; m_C = w; }
    EXVector &operator=(const EXVector &v) { Set(v.m_0, v.m_4, v.m_8, v.m_C); return *this; }
    float m_0;
    float m_4;
    float m_8;
    float m_C;
};
struct EXBaseSwooshSys {
    void SetVooshPosition(EXVector &, unsigned long);
    char pad_0[0x84];
    unsigned long m_84;
};
struct S_v3 {
    char pad_0[0x4];
    float m_4;
    float m_8;
    float m_C;
};
void EXBaseSwooshSys::SetVooshPosition(EXVector &a1, unsigned long a2) {
    unsigned long v1;
    long v2;
    S_v3 *v3;
    v1 = m_84;
    v2 = a2 << 4;
    v3 = (S_v3 *)(v2 + v1);
    *(EXVector *)v3 = a1;
}
