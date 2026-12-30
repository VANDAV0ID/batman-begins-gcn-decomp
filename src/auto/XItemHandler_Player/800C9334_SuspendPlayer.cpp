// @match SuspendPlayer__19XItemHandler_PlayerSc
// 0x800C9334, 352 bytes: XItemHandler_Player::SuspendPlayer(signed char)
struct EXBaseApp;
struct S_XItemHandler_Player_0;
struct S_XItemHandler_Player_0_150;
struct XItemHandler_Player;
struct ex;
struct EXBaseApp {
    static float m_RenderFrameScale;
    static float m_FrameLength;
};
struct S_XItemHandler_Player_0 {
    char pad_0[0xD0];
    float m_D0;
    float m_D4;
    float m_D8;
    char pad_DC[0x74];
    S_XItemHandler_Player_0_150 *m_150;
};
struct S_XItemHandler_Player_0_150 {
    char pad_0[0x4];
    unsigned short m_4;
    char pad_6[0xA2];
    float m_A8;
    float m_AC;
};
struct XItemHandler_Player {
    void SuspendPlayer(signed char);
    S_XItemHandler_Player_0 *m_0;
    char pad_4[0x86C];
    signed char m_870;
    char pad_871[0x3];
    unsigned long m_874;
    float m_878;
    float m_87C;
};
struct ex {
    static void fd(float);
};
void XItemHandler_Player::SuspendPlayer(signed char a1) {
    S_XItemHandler_Player_0 *v1;
    S_XItemHandler_Player_0_150 *v2;
    if (a1 == m_870) {
        return;
    }
    if (a1) {
        ex::fd(m_0->m_D0);
        ex::fd(m_0->m_D4);
        ex::fd(m_0->m_D8);
        ex::fd(m_0->m_150->m_AC);
        ex::fd(m_0->m_150->m_A8);
        v1 = m_0;
        m_874 = v1->m_150->m_4;
        m_878 = v1->m_150->m_AC * (EXBaseApp::m_FrameLength * EXBaseApp::m_RenderFrameScale);
        m_87C = v1->m_150->m_A8;
        v2 = v1->m_150;
        v2->m_4 |= 1;
        m_0->m_150->m_A8 = 0.0f;
    } else {
        m_0->m_150->m_A8 = m_878;
        m_0->m_150->m_A8 = m_87C;
        m_0->m_150->m_4 = *(unsigned short *)((char *)this + 2166);
        ex::fd(m_0->m_D0);
        ex::fd(m_0->m_D4);
        ex::fd(m_0->m_D8);
        ex::fd(m_0->m_150->m_AC);
        ex::fd(m_0->m_150->m_A8);
    }
    m_870 = a1;
}
