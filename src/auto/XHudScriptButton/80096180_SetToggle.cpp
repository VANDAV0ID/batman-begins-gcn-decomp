// @match SetToggle__16XHudScriptButtonl
// 0x80096180, 100 bytes: XHudScriptButton::SetToggle(long)
struct XHudScriptButton;
struct XHudScriptWnd;
struct XHudScriptButton {
    void SetToggle(long);
    char pad_0[0x2C];
    unsigned long m_2C;
    char pad_30[0x34];
    unsigned long m_64;
    char pad_68[0x8];
    unsigned long m_70;
};
struct XHudScriptWnd {
    void ClearToggleSet(long, unsigned char);
};
void XHudScriptButton::SetToggle(long a1) {
    XHudScriptWnd *v1;
    char *v2;
    long v3;
    v1 = (XHudScriptWnd *)m_2C;
    if (v1 == 0) {
        return;
    }
    if ((m_64 & 0x40000000)) {
        return;
    }
    v1->ClearToggleSet(m_70, (unsigned char)a1);
    v2 = (char *)this + 24;
    v3 = a1 << 2;
    *(unsigned long *)(v2 + v3) = *(unsigned long *)(v2 + v3) | 4;
}
