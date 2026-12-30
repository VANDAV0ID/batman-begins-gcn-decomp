// @match __9EX6DWheel
// 0x802705EC, 196 bytes: EX6DWheel::EX6DWheel(void)
struct EX6DWheel;
struct EXVector;
struct S_l8;
struct S_v1;
struct S_v2;
struct S_v3;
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
struct EX6DWheel {
    EX6DWheel(void);
    float m_0;
    float m_4;
    float m_8;
    float m_C;
    float m_10;
    char pad_14[0xC];
    float m_20;
    char pad_24[0xC];
    float m_30;
    char pad_34[0xC];
    unsigned long m_40;
    float m_44;
    char pad_48[0x4];
    float m_4C;
    float m_50;
    float m_54;
};
struct S_l8 {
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
struct S_v3 {
    char pad_0[0x4];
    float m_4;
    float m_8;
    float m_C;
};
EX6DWheel::EX6DWheel(void) {
    m_40 = 0;
    m_44 = 0.0f;
    m_4C = 0.0f;
    m_54 = 1.0f;
    m_50 = 0.0f;
    m_C = 0.0f;
    m_8 = 0.0f;
    m_4 = 0.0f;
    m_0 = 0.0f;
    *(EXVector *)((char *)this + 16) = EXVector(0.0f, 1.0f, 0.0f, 0.0f);
    *(EXVector *)((char *)this + 32) = EXVector(0.0f, 0.0f, 1.0f, 0.0f);
    *(EXVector *)((char *)this + 48) = EXVector(1.0f, 0.0f, 0.0f, 0.0f);
}
