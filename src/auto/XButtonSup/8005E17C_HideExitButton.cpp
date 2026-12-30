// @match HideExitButton__10XButtonSup
// 0x8005E17C, 56 bytes: XButtonSup::HideExitButton(void)
struct XButtonSup;
struct XCtrlManager;
struct XPosCtrl;
struct XButtonSup {
    void HideExitButton(void);
    char pad_0[0x460];
    unsigned long m_460;
};
struct XCtrlManager {
    void RemoveLink(XPosCtrl *);
};
void XButtonSup::HideExitButton(void) {
    m_460 &= -3;
    ((XCtrlManager *)((char *)this + 4296))->RemoveLink((XPosCtrl *)((char *)this + 1600));
}
