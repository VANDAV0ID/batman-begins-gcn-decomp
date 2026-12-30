// @match UpdateCtrl__14XCtrlIntroText
// 0x8006BC6C, 84 bytes: XCtrlIntroText::UpdateCtrl(void)
struct XCtrlIntroText;
struct XCtrlIntroText {
    void UpdateCtrl(void);
    void UpdateFadingIn(void);
    void UpdateDisplayText(void);
    void UpdateFadingOut(void);
    char pad_0[0xE0];
    unsigned long m_E0;
};
void XCtrlIntroText::UpdateCtrl(void) {
    unsigned long v1;
    v1 = m_E0;
    if (v1 != 1) {
        if ((long)v1 <= 1) {
            return;
        }
        if (v1 == 2) {
            goto L6;
        }
        if (v1 == 3) {
            goto L7;
        }
        return;
    }
    UpdateFadingIn();
    return;
L6:;
    UpdateDisplayText();
    return;
L7:;
    UpdateFadingOut();
}
