// @match Active_DoUpdate__22XTrigger_TR_CoverPoint
// 0x80188D48, 144 bytes: XTrigger_TR_CoverPoint::Active_DoUpdate(void)
struct EXBaseApp;
struct S_l12;
struct S_l8;
struct XTrigger_TR_CoverPoint;
inline signed char IsSet(unsigned long v, unsigned long f) { return (v & f) != 0; }
template <class T> inline const T &Max(const T &a, const T &b) { if (a >= b) return a; return b; }
struct EXBaseApp {
    static float m_RenderFrameScale;
    static float m_FrameLength;
};
struct S_l12 {
    float m_0;
};
struct S_l8 {
    float m_0;
};
struct XTrigger_TR_CoverPoint {
    long Active_DoUpdate(void);
    char pad_0[0x64];
    unsigned long m_64;
    char pad_68[0x28];
    float m_90;
    unsigned long m_94;
};
long XTrigger_TR_CoverPoint::Active_DoUpdate(void) {
    S_l8 l8;
    S_l12 l12;
    float v3;
    if (IsSet(m_64, 1)) {
        return 1;
    }
    v3 = m_90;
    if (v3 == 0.0f) {
        m_94 = 0;
        return 1;
    }
    m_90 = Max<float>(0.0f, v3 - EXBaseApp::m_FrameLength * EXBaseApp::m_RenderFrameScale);
    return 3;
}
