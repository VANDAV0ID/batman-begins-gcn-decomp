// @match TextEffectFinished__9XHelpCtrl
// 0x80064B64, 172 bytes: XHelpCtrl::TextEffectFinished(void)
struct XButtonSup;
struct XHelpCtrl;
struct XButtonSup {
    long GotButtonOptions(void);
};
struct XHelpCtrl {
    void TextEffectFinished(void);
    void SetHelpState(long, long);
    char pad_0[0x460];
    unsigned long m_460;
    char pad_464[0xE88];
    unsigned long m_12EC;
};
void XHelpCtrl::TextEffectFinished(void) {
    long v1;
    long v2;
    long v3;
    long v4;
    v1 = 1;
    m_460 &= -33;
    if ((m_12EC & 2) == 0) {
        v1 = 0;
    }
    if (v1) {
        v2 = ((XButtonSup *)this)->GotButtonOptions();
        v3 = 0;
        if (v2) {
            v3 = 5;
        }
        SetHelpState(3, v3);
        return;
    }
    v4 = ((XButtonSup *)this)->GotButtonOptions();
    if (v4) {
        SetHelpState(2, 0);
        return;
    }
    SetHelpState(5, 0);
}
