// @match Age__9XReaction
// 0x8015D3F4, 104 bytes: XReaction::Age(void)
struct EXBaseApp;
struct S_l12;
struct S_l8;
struct XReaction;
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
struct XReaction {
    void Age(void);
    char pad_0[0x8];
    unsigned char m_8;
    char pad_9[0x7];
    float m_10;
};
void XReaction::Age(void) {
    S_l8 l8;
    S_l12 l12;
    float v1;
    v1 = m_10;
    if (v1 > 0.0f) {
        m_10 = Max(v1 - EXBaseApp::m_FrameLength * EXBaseApp::m_RenderFrameScale, 0.0f);
        return;
    }
    m_8 |= 2;
}
