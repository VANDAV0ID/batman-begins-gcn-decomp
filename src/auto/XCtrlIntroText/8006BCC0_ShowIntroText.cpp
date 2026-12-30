// @match ShowIntroText__14XCtrlIntroTextUl
// 0x8006BCC0, 104 bytes: XCtrlIntroText::ShowIntroText(unsigned long)
struct XCtrlBase;
struct XCtrlIntroText;
struct XCtrlBase {
    void ClearCtrlFlag(long);
};
struct XCtrlIntroText {
    void ShowIntroText(unsigned long);
    void HideIntroText(void);
    void Initialise(void);
    void SetState(long);
    char pad_0[0xE4];
    unsigned long m_E4;
};
void XCtrlIntroText::ShowIntroText(unsigned long a1) {
    if (a1 == 0 || a1 == -1) {
        HideIntroText();
        return;
    }
    Initialise();
    m_E4 = a1;
    SetState(1);
    ((XCtrlBase *)this)->ClearCtrlFlag(0);
}
