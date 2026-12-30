// @match Get__C11EXDatumTempR8EXSphere
// 0x801CCBD8, 44 bytes: EXDatumTemp::Get(EXSphere &) const
struct EXDatumTemp;
struct EXSphere;
struct EXDatumTemp {
    void Get(EXSphere &) const;
    float m_0;
    float m_4;
    float m_8;
    float m_C;
    char pad_10[0x10];
    float m_20;
};
struct EXSphere {
    float m_0;
    float m_4;
    float m_8;
    float m_C;
    float m_10;
};
void EXDatumTemp::Get(EXSphere &a1) const {
    float v1;
    float v2;
    float v3;
    float v4;
    v1 = m_0;
    v2 = m_4;
    v3 = m_8;
    v4 = m_C;
    a1.m_0 = v1;
    a1.m_4 = v2;
    a1.m_8 = v3;
    a1.m_C = v4;
    a1.m_10 = m_20;
}
