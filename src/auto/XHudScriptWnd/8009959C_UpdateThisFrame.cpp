// @match UpdateThisFrame__13XHudScriptWnd
// 0x8009959C, 112 bytes: XHudScriptWnd::UpdateThisFrame(void)
struct XHudScriptWnd;
struct XHudScriptWnd {
    signed char UpdateThisFrame(void);
    long WaitOnPauseMenu(void);
    char pad_0[0x9090];
    unsigned long m_9090;
    char pad_9094[0xC];
    unsigned long m_90A0;
};
signed char XHudScriptWnd::UpdateThisFrame(void) {
    unsigned long v1;
    signed char v2;
    v1 = (m_9090 & 0x6000000) ^ 0x2000000;
    v2 = v1 == 0;
    if (m_90A0) {
        v2 = 0;
    }
    if (WaitOnPauseMenu()) {
        v2 = 0;
    }
    if ((long)m_9090 < 0) {
        v2 = 0;
    }
    return v2;
}
