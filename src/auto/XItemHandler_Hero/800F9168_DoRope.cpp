// @match DoRope__17XItemHandler_Hero
// 0x800F9168, 112 bytes: XItemHandler_Hero::DoRope(void)
struct EXBaseApp;
struct S_XItemHandler_Hero_0;
struct S_v1;
struct XItemHandler_Hero;
struct XItemHandler_Player;
struct EXBaseApp {
    static float m_FrameLength;
    static float m_RenderFrameScale;
};
struct S_XItemHandler_Hero_0 {
    char pad_0[0x150];
    unsigned long m_150;
};
struct S_v1 {
    char pad_0[0xA8];
    float m_A8;
    float m_AC;
};
struct XItemHandler_Hero {
    void DoRope(void);
    void SetupDrop(unsigned long);
    S_XItemHandler_Hero_0 *m_0;
};
struct XItemHandler_Player {
    void SetupRopeGrabPos(void);
    long CheckRope(void);
};
void XItemHandler_Hero::DoRope(void) {
    S_v1 *v1;
    if (((XItemHandler_Player *)this)->CheckRope() == 0) {
        SetupDrop(0x9000060);
        return;
    }
    ((XItemHandler_Player *)this)->SetupRopeGrabPos();
    v1 = (S_v1 *)m_0->m_150;
    v1->m_A8 = v1->m_AC * (EXBaseApp::m_FrameLength * EXBaseApp::m_RenderFrameScale);
}
