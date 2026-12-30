// @match __15EXSoundListener
// 0x80276344, 128 bytes: EXSoundListener::EXSoundListener(void)
struct EXSoundListener;
struct EXVector;
struct S_v1;
struct S_v2;
struct S_v3;
struct S_v4;
struct EXVector {
    void Set(float x, float y, float z, float w) { m_0 = x; m_4 = y; m_8 = z; m_C = w; }
    EXVector &operator=(const EXVector &v) { Set(v.m_0, v.m_4, v.m_8, v.m_C); return *this; }
    float m_0;
    float m_4;
    float m_8;
    float m_C;
};
struct EXSoundListener {
    EXSoundListener(void);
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
    float m_40;
    char pad_44[0xC];
    unsigned char m_50;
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
struct S_v4 {
    char pad_0[0x4];
    float m_4;
    float m_8;
    float m_C;
};
EXSoundListener::EXSoundListener(void) {
    m_50 = 1;
    (*(EXVector *)this).Set(0.0f, 0.0f, 0.0f, 0.0f);
    (*(EXVector *)((char *)this + 16)).Set(0.0f, 0.0f, 0.0f, 0.0f);
    (*(EXVector *)((char *)this + 32)).Set(0.0f, 0.0f, 1.0f, 0.0f);
    (*(EXVector *)((char *)this + 48)).Set(0.0f, 1.0f, 0.0f, 0.0f);
    (*(EXVector *)((char *)this + 64)).Set(1.0f, 0.0f, 0.0f, 0.0f);
}
