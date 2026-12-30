// @match ObjectTime__C14EXItemAnimator
// 0x8020F7C8, 56 bytes: EXItemAnimator::ObjectTime(void) const
struct EXBaseApp;
struct EXItemAnimator;
struct EXBaseApp {
    static unsigned long m_NominalEngineFrameRate;
};
struct EXItemAnimator {
    float ObjectTime(void) const;
    char pad_0[0x104];
    float m_104;
};
float EXItemAnimator::ObjectTime(void) const {
    return m_104 / (float)(double)(unsigned long)EXBaseApp::m_NominalEngineFrameRate;
}
