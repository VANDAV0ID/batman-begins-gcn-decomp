// @match DoUpdate__21EXItemAnimator_Script
// 0x80223558, 84 bytes: EXItemAnimator_Script::DoUpdate(void)
struct EXBaseApp;
struct EXItemAnimator_Script;
struct EXPlacementItem;
struct EXBaseApp {
    static float m_EngineRenderFrameRateMul;
};
struct EXItemAnimator_Script {
    void DoUpdate(void);
    void DoUpdate_ScriptCmds(float);
    void UpdateThreadNodes(void);
    char pad_0[0x10];
    unsigned long m_10;
    char pad_14[0xEC];
    float m_100;
};
struct EXPlacementItem {
    void _UpdateNodes(EXPlacementItem *);
};
void EXItemAnimator_Script::DoUpdate(void) {
    EXPlacementItem *v1;
    DoUpdate_ScriptCmds(m_100 * EXBaseApp::m_EngineRenderFrameRateMul);
    UpdateThreadNodes();
    v1 = (EXPlacementItem *)m_10;
    if (v1 == 0) {
        return;
    }
    ((EXPlacementItem *)this)->_UpdateNodes(v1);
}
