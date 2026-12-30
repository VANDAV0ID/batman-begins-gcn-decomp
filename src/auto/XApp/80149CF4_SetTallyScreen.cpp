// @match SetTallyScreen__4XApp
// 0x80149CF4, 100 bytes: XApp::SetTallyScreen(void)
struct S_v1;
struct XApp;
struct XFSEffects;
struct S_v1 {
    char pad_0[0x41E];
    unsigned short m_41E;
};
struct XApp {
    void SetTallyScreen(void);
    void CreateTallyScreen(unsigned char);
    char pad_0[0x230];
    unsigned long m_230;
    char pad_234[0x84];
    short m_2B8;
};
struct XFSEffects {
    void ResetTriggerEffects(void);
    void DoEffects(void);
};
extern "C" unsigned long gpGameWnd;
extern "C" char gFSEffects[];
void XApp::SetTallyScreen(void) {
    S_v1 *v1;
    unsigned short v2;
    ((XFSEffects *)gFSEffects)->ResetTriggerEffects();
    ((XFSEffects *)gFSEffects)->DoEffects();
    v1 = (S_v1 *)gpGameWnd;
    v2 = 0;
    m_230 = v2;
    if (v1) {
        v2 = v1->m_41E;
    }
    m_2B8 = v2;
    CreateTallyScreen(0);
}
