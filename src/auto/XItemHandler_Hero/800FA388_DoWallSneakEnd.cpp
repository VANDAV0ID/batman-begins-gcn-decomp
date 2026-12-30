// @match DoWallSneakEnd__17XItemHandler_Hero
// 0x800FA388, 108 bytes: XItemHandler_Hero::DoWallSneakEnd(void)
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
    void DoWallSneakEnd(void);
    S_XItemHandler_Hero_0 *m_0;
    char pad_4[0x900];
    unsigned long m_904;
    char pad_908[0x38];
    unsigned long m_940;
};
struct XItemHandler_Player {
    void UpdateBtnBuffer(void);
    void DoContextButtons(unsigned long);
};
void XItemHandler_Hero::DoWallSneakEnd(void) {
    S_v1 *v1;
    unsigned long v2;
    v1 = (S_v1 *)m_0->m_150;
    v1->m_A8 = v1->m_AC * EXBaseApp::m_FrameLength;
    ((XItemHandler_Player *)this)->UpdateBtnBuffer();
    if (m_904 == 0) {
        return;
    }
    v2 = m_940;
    if (v2 == 0) {
        return;
    }
    ((XItemHandler_Player *)this)->DoContextButtons(v2);
    m_940 = 0;
}
