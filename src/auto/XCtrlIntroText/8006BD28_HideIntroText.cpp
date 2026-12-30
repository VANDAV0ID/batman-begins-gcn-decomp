// @match HideIntroText__14XCtrlIntroText
// 0x8006BD28, 56 bytes: XCtrlIntroText::HideIntroText(void)
struct XCtrlBase;
struct XCtrlIntroText;
struct XCtrlBase {
    void SetCtrlFlag(long);
};
struct XCtrlIntroText {
    void HideIntroText(void);
    void Initialise(void);
};
void XCtrlIntroText::HideIntroText(void) {
    Initialise();
    ((XCtrlBase *)this)->SetCtrlFlag(0);
}
