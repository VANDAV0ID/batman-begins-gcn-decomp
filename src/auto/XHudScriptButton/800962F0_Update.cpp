// @match Update__16XHudScriptButton
// 0x800962F0, 224 bytes: XHudScriptButton::Update(void)
struct EXBaseApp;
struct EXWString;
struct S_XHudScriptButton_90;
struct S_l12;
struct S_l8;
struct XHudScriptButton;
template <class T> inline const T &Min(const T &a, const T &b) { if (a <= b) return a; return b; }
struct EXBaseApp {
    static float m_RenderFrameScale;
    static float m_FrameLength;
};
struct EXWString {
    long Length(void) const;
    long m_0[1];
};
struct S_XHudScriptButton_90 {
    char pad_0[0x10];
    unsigned long m_10;
};
struct S_l12 {
    long m_0;
};
struct S_l8 {
    unsigned long m_0;
};
struct XHudScriptButton {
    long Update(void);
    long DoJump(unsigned long);
    char pad_0[0x64];
    unsigned long m_64;
    char pad_68[0x1C];
    float m_84;
    float m_88;
    float m_8C;
    S_XHudScriptButton_90 *m_90;
};
long XHudScriptButton::Update(void) {
    S_l8 l8;
    S_l12 l12;
    long v1;
    unsigned long v2;
    long v3;
    v1 = 0;
    v2 = (long)m_90;
    if (v2) {
        m_88 = m_84 * (EXBaseApp::m_FrameLength * EXBaseApp::m_RenderFrameScale) + m_88;
        v3 = ((EXWString *)(v2 + 12))->Length();
        l12.m_0 = v3;
        if ((m_64 & 8)) {
            m_90->m_10 = Min<long>((long)m_88, l12.m_0);
        } else {
            m_90->m_10 = v3;
        }
        if ((m_64 & 16) != 0 && m_88 >= m_8C) {
            DoJump(0);
            v1 = 1;
        }
    }
    return v1;
}
