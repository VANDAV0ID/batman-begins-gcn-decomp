// @match DoWallPeek__17XItemHandler_Hero
// 0x800FA55C, 80 bytes: XItemHandler_Hero::DoWallPeek(void)
struct EXBaseApp;
struct S_XItemHandler_Hero_0;
struct S_v1;
struct XItemHandler_Hero;
struct XItemHandler_Player;
struct EXBaseApp {
    static float m_FrameLength;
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
    void DoWallPeek(void);
    S_XItemHandler_Hero_0 *m_0;
};
struct XItemHandler_Player {
    long DoBtnCheck(void);
    void DoContextButtons(unsigned long);
};
void XItemHandler_Hero::DoWallPeek(void) {
    S_v1 *v1;
    v1 = (S_v1 *)m_0->m_150;
    v1->m_A8 = v1->m_AC * EXBaseApp::m_FrameLength;
    ((XItemHandler_Player *)this)->DoContextButtons(((XItemHandler_Player *)this)->DoBtnCheck());
}
