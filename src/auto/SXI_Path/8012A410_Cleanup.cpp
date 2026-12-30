// @match Cleanup__8SXI_Path
// 0x8012A410, 88 bytes: SXI_Path::Cleanup(void)
struct EXVector;
struct SXI_Path;
struct S_v1;
struct EXVector {
    void Set(float x, float y, float z, float w) { m_0 = x; m_4 = y; m_8 = z; m_C = w; }
    EXVector &operator=(const EXVector &v) { Set(v.m_0, v.m_4, v.m_8, v.m_C); return *this; }
    float m_0;
    float m_4;
    float m_8;
    float m_C;
};
struct SXI_Path {
    void Cleanup(void);
    char pad_0[0x8];
    float m_8;
    float m_C;
    float m_10;
    float m_14;
    float m_18;
    char pad_1C[0xC];
    float m_28;
    float m_2C;
    float m_30;
    unsigned long m_34;
    short m_38;
    unsigned char m_3A;
    unsigned char m_3B;
};
struct S_v1 {
    char pad_0[0x4];
    float m_4;
    float m_8;
    float m_C;
};
void SXI_Path::Cleanup(void) {
    m_14 = 0.0f;
    m_10 = 0.0f;
    m_C = 0.0f;
    m_8 = 0.0f;
    (*(EXVector *)((char *)this + 24)).Set(0.0f, 0.0f, 0.0f, 0.0f);
    m_28 = 0.0f;
    m_2C = 0.0f;
    m_30 = 0.0f;
    m_34 = 0;
    m_38 = 0;
    m_3A = 0;
    m_3B = 1;
}
