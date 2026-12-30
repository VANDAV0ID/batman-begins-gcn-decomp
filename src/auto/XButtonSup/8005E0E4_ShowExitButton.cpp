// @match ShowExitButton__10XButtonSupP7EXPoint
// 0x8005E0E4, 152 bytes: XButtonSup::ShowExitButton(EXPoint *)
struct EXPoint;
struct XButton;
struct XButtonSup;
struct XCtrlManager;
struct XPosCtrl;
struct EXPoint {
    unsigned long m_0;
    unsigned long m_4;
};
struct XButton {
    void Enable(void);
    void SetButtonSize(long, long);
    void SetButtonPos(long, long);
};
struct XButtonSup {
    long ShowExitButton(EXPoint *);
    char pad_0[0x460];
    unsigned long m_460;
};
struct XCtrlManager {
    void AddLink(XPosCtrl *);
};
long XButtonSup::ShowExitButton(EXPoint *a1) {
    long v1;
    ((XButton *)((char *)this + 1432))->Enable();
    m_460 |= 2;
    ((XButton *)((char *)this + 1432))->SetButtonSize(32, 32);
    if (a1) {
        v1 = 1;
        if ((m_460 & 16) == 0) {
            v1 = 0;
        }
        if (v1 == 0) {
            ((XButton *)((char *)this + 1432))->SetButtonPos(a1->m_0, a1->m_4);
        }
    }
    ((XCtrlManager *)((char *)this + 4296))->AddLink((XPosCtrl *)((char *)this + 1600));
    return 1;
}
