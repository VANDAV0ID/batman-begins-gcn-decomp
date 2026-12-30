// @match SetVertexPosition__15EXBaseSwooshSysR8EXVectorUl
// 0x8027C3D4, 96 bytes: EXBaseSwooshSys::SetVertexPosition(EXVector &, unsigned long)
struct EXBaseSwooshSys;
struct EXVector;
struct S_v10;
struct EXVector {
    void Set(float x, float y, float z, float w) { m_0 = x; m_4 = y; m_8 = z; m_C = w; }
    EXVector &operator=(const EXVector &v) { Set(v.m_0, v.m_4, v.m_8, v.m_C); return *this; }
    float m_0;
    float m_4;
    float m_8;
    float m_C;
};
struct EXBaseSwooshSys {
    void SetVertexPosition(EXVector &, unsigned long);
    char pad_0[0x78];
    unsigned long m_78;
    unsigned long m_7C;
    char pad_80[0x4];
    unsigned long m_84;
    char pad_88[0x19];
    unsigned char m_A1;
    char pad_A2[0x1];
    unsigned char m_A3;
};
struct S_v10 {
    char pad_0[0x4];
    float m_4;
    float m_8;
    float m_C;
};
void EXBaseSwooshSys::SetVertexPosition(EXVector &a1, unsigned long a2) {
    unsigned char v1;
    unsigned long v2;
    unsigned long v3;
    unsigned long v4;
    long v9;
    S_v10 *v10;
    v1 = m_A1;
    if (v1) {
        return;
    }
    v2 = m_84;
    if (v2 == 0) {
        return;
    }
    v3 = m_78;
    v4 = m_7C;
    v9 = v4 * v3 + a2 << 4;
    v10 = (S_v10 *)(v9 + v2);
    *(EXVector *)v10 = a1;
    m_A3 = 1;
}
