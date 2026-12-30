// @match SetVooshInfo__15EXBaseSwooshSysR8EXVectorfUl
// 0x8027C4A4, 104 bytes: EXBaseSwooshSys::SetVooshInfo(EXVector &, float, unsigned long)
struct EXBaseSwooshSys;
struct EXVector;
struct S_el0;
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
    void SetVooshInfo(EXVector &, float, unsigned long);
    char pad_0[0x90];
    unsigned long m_90;
    char pad_94[0x44];
    unsigned long m_D8;
};
struct S_el0 {
    char pad_0[0x10];
    float m_10;
    unsigned long m_14;
};
struct S_v3 {
    char pad_0[0x4];
    float m_4;
    float m_8;
    float m_C;
};
void EXBaseSwooshSys::SetVooshInfo(EXVector &a1, float a2, unsigned long a3) {
    unsigned long v1;
    long v2;
    S_v3 *v3;
    v1 = m_90;
    v2 = m_D8 * 24;
    v3 = (S_v3 *)(v2 + v1);
    *(EXVector *)v3 = a1;
    ((S_el0 *)m_90)[m_D8].m_10 = a2;
    ((S_el0 *)m_90)[m_D8].m_14 = a3;
    m_D8 += 1;
}
