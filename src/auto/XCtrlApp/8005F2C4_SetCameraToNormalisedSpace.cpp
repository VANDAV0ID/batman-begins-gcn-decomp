// @match SetCameraToNormalisedSpace__8XCtrlApp
// 0x8005F2C4, 180 bytes: XCtrlApp::SetCameraToNormalisedSpace(void)
struct EXVector;
struct S_l8;
struct S_v1;
struct S_v2;
struct S_v3;
struct XCtrlApp;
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
struct XCtrlApp {
    void SetCameraToNormalisedSpace(void);
    char pad_0[0x1F8];
    float m_1F8;
    char pad_1FC[0xC];
    float m_208;
    char pad_20C[0xC];
    float m_218;
    char pad_21C[0x34];
    float m_250;
};
void XCtrlApp::SetCameraToNormalisedSpace(void) {
    *(EXVector *)((char *)this + 504) = EXVector(0.5f, -0.5f, -4e+01f, 1.0f);
    *(EXVector *)((char *)this + 520) = EXVector(0.5f, -0.5f, 0.0f, 1.0f);
    *(EXVector *)((char *)this + 536) = EXVector(0.0f, 1.0f, 0.0f, 0.0f);
    m_250 = 1.0f;
}
