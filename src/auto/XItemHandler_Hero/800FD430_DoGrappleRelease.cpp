// @match DoGrappleRelease__17XItemHandler_Hero
// 0x800FD430, 132 bytes: XItemHandler_Hero::DoGrappleRelease(void)
struct EXBaseApp;
struct S_XItemHandler_Hero_0;
struct S_v1;
struct S_v2;
struct XItem;
struct XItemHandler_Camera;
struct XItemHandler_Hero;
struct EXBaseApp {
    static float m_FrameLength;
    static float m_RenderFrameScale;
};
struct S_XItemHandler_Hero_0 {
    char pad_0[0x150];
    unsigned long m_150;
};
struct S_v1 {
    char pad_0[0x4];
    short m_4;
};
struct S_v2 {
    char pad_0[0xA8];
    float m_A8;
    float m_AC;
};
struct XItemHandler_Camera {
    static void SetupNewCameraMode(unsigned long, signed char, XItem *);
};
struct XItemHandler_Hero {
    void DoGrappleRelease(void);
    void DeleteGrapple(void);
    void SetupFall(void);
    S_XItemHandler_Hero_0 *m_0;
    char pad_4[0x900];
    unsigned long m_904;
};
void XItemHandler_Hero::DoGrappleRelease(void) {
    S_v1 *v1;
    S_v2 *v2;
    if (m_904 == 0) {
        return;
    }
    DeleteGrapple();
    SetupFall();
    v1 = (S_v1 *)m_0->m_150;
    v1->m_4 &= -2;
    v2 = (S_v2 *)m_0->m_150;
    v2->m_A8 = v2->m_AC * (EXBaseApp::m_FrameLength * EXBaseApp::m_RenderFrameScale);
    XItemHandler_Camera::SetupNewCameraMode(0, 1, 0);
}
