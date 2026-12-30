// @match RemoveAllControlWindows__10XButtonSup
// 0x8005E3A4, 100 bytes: XButtonSup::RemoveAllControlWindows(void)
struct XButton;
struct XButtonSup;
struct XCtrlManager;
struct XButton {
    void Disable(void);
};
struct XButtonSup {
    void RemoveAllControlWindows(void);
    char pad_0[0x460];
    unsigned long m_460;
    char pad_464[0xCE4];
    short m_1148;
};
struct XCtrlManager {
    void RemoveAllLinks(void);
    void ShowSelected(signed char);
};
void XButtonSup::RemoveAllControlWindows(void) {
    m_460 &= -8;
    ((XCtrlManager *)((char *)this + 4296))->RemoveAllLinks();
    m_1148 = 0;
    ((XCtrlManager *)((char *)this + 4296))->ShowSelected(0);
    ((XButton *)((char *)this + 1168))->Disable();
    ((XButton *)((char *)this + 1432))->Disable();
}
