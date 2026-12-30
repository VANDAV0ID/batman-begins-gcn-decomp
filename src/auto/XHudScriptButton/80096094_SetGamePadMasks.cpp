// @match SetGamePadMasks__16XHudScriptButtonl
// 0x80096094, 236 bytes: XHudScriptButton::SetGamePadMasks(long)
struct XHudScriptButton;
struct XHudScriptButton {
    void SetGamePadMasks(long);
    char pad_0[0x74];
    unsigned long m_74;
    unsigned long m_78;
    unsigned long m_7C;
};
void XHudScriptButton::SetGamePadMasks(long a1) {
    m_74 = 0;
    m_78 = 0;
    m_7C = 0;
    if (a1 == 0) {
        return;
    }
    if ((a1 & 64)) {
        m_78 = 8192;
    }
    if ((a1 & 1)) {
        m_78 |= 8192;
    }
    if ((a1 & 2)) {
        m_78 |= 4096;
    }
    if ((a1 & 8)) {
        m_78 |= 204;
    }
    if ((a1 & 1)) {
        if ((a1 & 4)) {
            goto L13;
        }
        m_78 |= 0x40000;
    }
    if ((a1 & 4)) {
L13:;
        if (((a1 ^ 1) & 1)) {
            m_78 |= 0x40000;
        }
    }
    if ((a1 & 16)) {
        m_78 = (m_78 | 0xFF0000) | 65535;
    }
    if ((a1 & 32)) {
        m_78 |= 32768;
    }
    if ((a1 & 4)) {
        m_7C |= 0x40000;
    }
    m_74 = 255;
}
