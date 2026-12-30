// @match FadeOutCar__21XItemHandler_DroneCar
// 0x8012C1EC, 140 bytes: XItemHandler_DroneCar::FadeOutCar(void)
struct EXBaseApp;
struct EXVector;
struct S_v1;
struct S_v3;
struct S_v4;
struct XItemHandler_DroneCar;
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
struct XItemHandler_DroneCar {
    void FadeOutCar(void);
    void KillCar(signed char);
    unsigned long m_0;
    char pad_4[0x58C];
    float m_590;
};
void XItemHandler_DroneCar::FadeOutCar(void) {
    S_v1 *v1;
    float v2;
    S_v3 *v3;
    v1 = (S_v1 *)m_0;
    v2 = m_590 - EXBaseApp::m_FrameLength * EXBaseApp::m_RenderFrameScale;
    m_590 = v2;
    v1->m_68 |= 2;
    v3 = (S_v3 *)m_0;
    (*(EXVector *)((char *)v3 + 80)).Set(1.0f, 1.0f, 1.0f, v2 * 0.5f);
    if (!(m_590 < 0.0f)) {
        return;
    }
    KillCar(1);
}
