// @match FrameRate60__C14EXItemAnimator
class EXBaseApp { public: static unsigned long m_NominalEngineFrameRate; };
class EXItemAnimator { char pad[0x100]; float m_FrameRate; public: float FrameRate60(void) const; };
float EXItemAnimator::FrameRate60(void) const { return m_FrameRate * (float)EXBaseApp::m_NominalEngineFrameRate; }
