// @match SetBarrierIDAtBmob__14cRacingManagerUlG8EXVectorT2f
// 0x80127918, 288 bytes: cRacingManager::SetBarrierIDAtBmob(unsigned long, EXVector, EXVector, float)
struct EXVector;
struct S_v2;
struct S_v3;
struct S_v4;
struct S_v5;
struct cRacingManager;
struct EXVector {
    void Set(float x, float y, float z, float w) { m_0 = x; m_4 = y; m_8 = z; m_C = w; }
    EXVector &operator=(const EXVector &v) { Set(v.m_0, v.m_4, v.m_8, v.m_C); return *this; }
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
    float m_4;
    float m_8;
    float m_C;
};
struct S_v5 {
    char pad_0[0x4];
    float m_4;
    float m_8;
    float m_C;
};
struct cRacingManager {
    void SetBarrierIDAtBmob(unsigned long, EXVector, EXVector, float);
    void InitialiseRedBarrierFunction(void);
    char pad_0[0x80];
    float m_80;
    char pad_84[0xC];
    float m_90;
    char pad_94[0xC];
    float m_A0;
    char pad_A4[0x4];
    float m_A8;
    char pad_AC[0xC];
    float m_B8;
    char pad_BC[0xC];
    float m_C8;
    unsigned long m_CC;
};
extern "C" float sqrtf(float);
void cRacingManager::SetBarrierIDAtBmob(unsigned long a1, EXVector a2, EXVector a3, float a4) {
    unsigned long v1;
    float v6;
    if (m_CC == 0x3B9AC9FF) {
        InitialiseRedBarrierFunction();
    }
    v1 = m_CC;
    if (a1 <= v1 && v1 != 0x3B9AC9FF) {
        return;
    }
    *(EXVector *)((char *)this + 128) = *(EXVector *)((char *)this + 168);
    *(EXVector *)((char *)this + 144) = *(EXVector *)((char *)this + 184);
    m_A0 = m_C8;
    *(EXVector *)((char *)this + 168) = a2;
    *(EXVector *)((char *)this + 184) = a3;
    v6 = sqrtf(a4);
    m_CC = a1;
    m_C8 = v6 / 22.0f;
}
