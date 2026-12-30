// @match UpdateCol__10EXDynLight
// 0x8023B974, 184 bytes: EXDynLight::UpdateCol(void)
struct EXDynLight;
struct EXVector;
struct S_v1;
struct EXVector {
    void Set(float x, float y, float z, float w) { m_0 = x; m_4 = y; m_8 = z; m_C = w; }
    EXVector &operator=(const EXVector &v) { Set(v.m_0, v.m_4, v.m_8, v.m_C); return *this; }
    float m_0;
    float m_4;
    float m_8;
    float m_C;
};
struct EXDynLight {
    void UpdateCol(void);
    char pad_0[0x20];
    float m_20;
    char pad_24[0xC];
    unsigned char m_30;
    unsigned char m_31;
    unsigned char m_32;
    unsigned char m_33;
};
struct S_v1 {
    char pad_0[0x4];
    float m_4;
    float m_8;
    float m_C;
};
void EXDynLight::UpdateCol(void) {
    (*(EXVector *)((char *)this + 32)).Set((float)(double)(unsigned long)m_30 / 255.0f, (float)(double)(unsigned long)m_31 / 255.0f, (float)(double)(unsigned long)m_32 / 255.0f, (float)(double)(unsigned long)m_33 / 255.0f);
}
