// @match UpdateItems_Collision__8XItemEnv
// 0x8014D968, 88 bytes: XItemEnv::UpdateItems_Collision(void)
struct EX6DManager;
struct EXBaseApp;
struct EXItemEnv;
struct XItemEnv;
struct EX6DManager {
    void DoStep(float);
};
struct EXBaseApp {
    static float m_FrameLength;
    static float m_RenderFrameScale;
};
struct EXItemEnv {
    void UpdateItems_Collision(void) const;
};
struct XItemEnv {
    void UpdateItems_Collision(void);
    void PreScoopToContoured(void);
    char pad_0[0x7C];
    unsigned long m_7C;
};
extern "C" char gTheItemEnv[];
void XItemEnv::UpdateItems_Collision(void) {
    EX6DManager *v1;
    ((XItemEnv *)gTheItemEnv)->PreScoopToContoured();
    v1 = (EX6DManager *)m_7C;
    if (v1) {
        v1->DoStep(EXBaseApp::m_FrameLength * EXBaseApp::m_RenderFrameScale);
    }
    ((EXItemEnv *)this)->UpdateItems_Collision();
}
