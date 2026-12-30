// @match HidePageDownButton__10XButtonSup
// 0x8005E0AC, 56 bytes: XButtonSup::HidePageDownButton(void)
struct XButtonSup;
struct XCtrlManager;
struct XPosCtrl;
struct XButtonSup {
    void HidePageDownButton(void);
    char pad_0[0x460];
    unsigned long m_460;
};
struct XCtrlManager {
    void RemoveLink(XPosCtrl *);
};
void XButtonSup::HidePageDownButton(void) {
    m_460 &= -2;
    ((XCtrlManager *)((char *)this + 4296))->RemoveLink((XPosCtrl *)((char *)this + 1336));
}
