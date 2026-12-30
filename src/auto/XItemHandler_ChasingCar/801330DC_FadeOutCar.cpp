// @match FadeOutCar__23XItemHandler_ChasingCar
// 0x801330DC, 140 bytes: XItemHandler_ChasingCar::FadeOutCar(void)
struct EXBaseApp;
struct EXVector;
struct S_v1;
struct S_v3;
struct S_v4;
struct XItemHandler_ChasingCar;
struct EXVector {
    void Set(float x, float y, float z, float w) { m_0 = x; m_4 = y; m_8 = z; m_C = w; }
    EXVector &operator=(const EXVector &v) { Set(v.m_0, v.m_4, v.m_8, v.m_C); return *this; }
    float m_0;
    float m_4;
    float m_8;
    float m_C;
};
struct EXBaseApp {
    static float m_RenderFrameScale;
    static float m_FrameLength;
};
struct S_v1 {
    char pad_0[0x68];
    unsigned short m_68;
};
struct S_v3 {
    char pad_0[0x50];
    float m_50;
};
struct S_v4 {
    char pad_0[0x4];
    float m_4;
    float m_8;
    float m_C;
};
struct XItemHandler_ChasingCar {
    void FadeOutCar(void);
    void KillCar(signed char);
    unsigned long m_0;
    char pad_4[0x5DC];
    float m_5E0;
};
void XItemHandler_ChasingCar::FadeOutCar(void) {
    S_v1 *v1;
    float v2;
    S_v3 *v3;
    v1 = (S_v1 *)m_0;
    v2 = m_5E0 - EXBaseApp::m_FrameLength * EXBaseApp::m_RenderFrameScale;
    m_5E0 = v2;
    v1->m_68 |= 2;
    v3 = (S_v3 *)m_0;
    (*(EXVector *)((char *)v3 + 80)).Set(1.0f, 1.0f, 1.0f, v2 * 0.5f);
    if (!(m_5E0 < 0.0f)) {
        return;
    }
    KillCar(0);
}
