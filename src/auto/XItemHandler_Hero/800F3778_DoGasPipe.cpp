// @match DoGasPipe__17XItemHandler_HeroSc
// 0x800F3778, 188 bytes: XItemHandler_Hero::DoGasPipe(signed char)
struct EXBaseApp;
struct EXBaseWnd;
struct S_XDebug__m_pDebug;
struct S_XItemHandler_Hero_0;
struct S_v1;
struct XDebug;
struct XItemHandler_Hero;
struct XItemHandler_Player;
struct EXBaseApp {
    static float m_FrameLength;
    static float m_RenderFrameScale;
};
struct EXBaseWnd {
    void DbgPrint(char *, ...);
};
struct S_XDebug__m_pDebug {
    char pad_0[0xC];
    EXBaseWnd *m_C;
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
struct XDebug {
    static S_XDebug__m_pDebug *m_pDebug;
};
struct XItemHandler_Hero {
    long DoGasPipe(signed char);
    void SetupGasPipePos(signed char);
    S_XItemHandler_Hero_0 *m_0;
    char pad_4[0x530];
    unsigned long m_534;
    char pad_538[0x440];
    unsigned long m_978;
};
struct XItemHandler_Player {
    long CheckGasPipe(float, signed char);
};
long XItemHandler_Hero::DoGasPipe(signed char a1) {
    S_v1 *v1;
    if (((XItemHandler_Player *)this)->CheckGasPipe(1.0f, 1) == 0) {
        return 0;
    }
    if (m_534 == 3) {
        XDebug::m_pDebug->m_C->DbgPrint("ONLINEEND\n");
    }
    XDebug::m_pDebug->m_C->DbgPrint("Flags %d\n", m_978);
    SetupGasPipePos(a1);
    v1 = (S_v1 *)m_0->m_150;
    v1->m_A8 = v1->m_AC * (EXBaseApp::m_FrameLength * EXBaseApp::m_RenderFrameScale);
    return 1;
}
