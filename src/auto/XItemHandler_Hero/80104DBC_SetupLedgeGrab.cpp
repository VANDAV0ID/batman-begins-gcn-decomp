// @match SetupLedgeGrab__17XItemHandler_HeroUl
// 0x80104DBC, 200 bytes: XItemHandler_Hero::SetupLedgeGrab(unsigned long)
struct EXBaseApp;
struct S_XItemHandler_Hero_0;
struct S_v1;
struct XItem;
struct XItemHandler_Camera;
struct XItemHandler_Hero;
struct XItemHandler_Player;
struct EXBaseApp {
    static float m_RenderFrameScale;
    static float m_FrameLength;
};
struct S_XItemHandler_Hero_0 {
    char pad_0[0x150];
    unsigned long m_150;
};
struct S_v1 {
    char pad_0[0x4];
    short m_4;
    char pad_6[0xA2];
    float m_A8;
    float m_AC;
};
struct XItemHandler_Camera {
    static void SetupNewCameraMode(unsigned long, signed char, XItem *);
};
struct XItemHandler_Hero {
    void SetupLedgeGrab(unsigned long);
    S_XItemHandler_Hero_0 *m_0;
    char pad_4[0x3E0];
    unsigned long m_3E4;
    char pad_3E8[0x88];
    unsigned long m_470;
    char pad_474[0x504];
    unsigned long m_978;
    char pad_97C[0xE8];
    float m_A64;
    char pad_A68[0xB0];
    unsigned long m_B18;
    char pad_B1C[0x1060];
    float m_1B7C;
    float m_1B80;
    float m_1B84;
    float m_1B88;
    float m_1B8C;
};
struct XItemHandler_Player {
    void SetupAnim(unsigned long);
    void ForceContextButtons(unsigned long);
};
void XItemHandler_Hero::SetupLedgeGrab(unsigned long a1) {
    S_v1 *v1;
    XItemHandler_Camera::SetupNewCameraMode(21, 0, 0);
    m_B18 = 32;
    m_A64 = 0.5f;
    ((XItemHandler_Player *)this)->SetupAnim(a1);
    m_1B8C = 0.5f;
    m_1B88 = 0.5f;
    m_1B84 = 0.5f;
    m_1B80 = 0.5f;
    m_1B7C = 0.5f;
    m_470 = 9;
    v1 = (S_v1 *)m_0->m_150;
    v1->m_4 |= 770;
    v1->m_A8 = v1->m_AC * (EXBaseApp::m_FrameLength * EXBaseApp::m_RenderFrameScale);
    ((XItemHandler_Player *)this)->ForceContextButtons(0x46510012);
    m_978 = 0;
    m_3E4 = 0;
}
