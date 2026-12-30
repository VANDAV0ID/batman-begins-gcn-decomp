// @match Init__16XHudScriptButton
// 0x800961E4, 48 bytes: XHudScriptButton::Init(void)
struct XHudScriptButton;
struct XHudScriptButton {
    long Init(void);
    void SetText(void);
    char pad_0[0x64];
    unsigned long m_64;
};
long XHudScriptButton::Init(void) {
    if ((m_64 & 4)) {
        SetText();
    }
    return 0;
}
