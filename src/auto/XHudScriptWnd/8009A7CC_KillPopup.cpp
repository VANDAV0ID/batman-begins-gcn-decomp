// @match KillPopup__13XHudScriptWnd
// 0x8009A7CC, 76 bytes: XHudScriptWnd::KillPopup(void)
struct XHudScriptWnd;
struct XHudScriptWnd {
    void KillPopup(void);
    void KillNextFrame(void);
    char pad_0[0x90A0];
    unsigned long m_90A0;
};
void XHudScriptWnd::KillPopup(void) {
    XHudScriptWnd *v1;
    v1 = (XHudScriptWnd *)m_90A0;
    if (v1 == 0) {
        return;
    }
    v1->KillNextFrame();
    *(unsigned long *)(m_90A0 + 0x10000 + -28516) = 0;
    m_90A0 = 0;
}
