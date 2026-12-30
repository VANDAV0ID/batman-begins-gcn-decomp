// @match SetState__14XCtrlIntroTextl
// 0x8006BFE0, 116 bytes: XCtrlIntroText::SetState(long)
struct XCtrlIntroText;
struct XCtrlIntroText {
    void SetState(long);
    void SetupFadeIn(void);
    void SetupDisplayText(void);
    void SetupFadingOut(void);
    char pad_0[0xE0];
    unsigned long m_E0;
};
void XCtrlIntroText::SetState(long a1) {
    if (a1 != 2) {
        if (a1 <= 2) {
            if (a1 == 1) {
                goto L6;
            }
            goto L9;
        }
        if (a1 == 3) {
            goto L8;
        }
        goto L9;
L6:;
        SetupFadeIn();
        goto L9;
    }
    SetupDisplayText();
    goto L9;
L8:;
    SetupFadingOut();
L9:;
    m_E0 = a1;
}
