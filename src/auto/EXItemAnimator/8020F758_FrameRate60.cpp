// @match FrameRate60__C14EXItemAnimator
// 0x8020F758, 56 bytes: EXItemAnimator::FrameRate60(void) const
struct EXBaseApp;
struct EXItemAnimator;
struct EXBaseApp {
    static unsigned long m_NominalEngineFrameRate;
};
struct EXItemAnimator {
    float FrameRate60(void) const;
    char pad_0[0x100];
    float m_100;
};
float EXItemAnimator::FrameRate60(void) const {
    return m_100 * (float)(double)(unsigned long)EXBaseApp::m_NominalEngineFrameRate;
}
