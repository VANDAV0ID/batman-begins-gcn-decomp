// @match DoWallSneak__17XItemHandler_HeroSc
// 0x800FA244, 88 bytes: XItemHandler_Hero::DoWallSneak(signed char)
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
    void DoWallSneak(signed char);
    S_XItemHandler_Hero_0 *m_0;
};
struct XItemHandler_Player {
    void CheckWallSneak(signed char);
    void SetupWallSneakPos(signed char);
};
void XItemHandler_Hero::DoWallSneak(signed char a1) {
    S_v1 *v1;
    ((XItemHandler_Player *)this)->CheckWallSneak(0);
    ((XItemHandler_Player *)this)->SetupWallSneakPos(a1);
    v1 = (S_v1 *)m_0->m_150;
    v1->m_A8 = v1->m_AC * EXBaseApp::m_FrameLength;
}
