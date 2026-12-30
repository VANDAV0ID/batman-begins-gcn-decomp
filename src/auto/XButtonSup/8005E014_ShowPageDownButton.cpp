// @match ShowPageDownButton__10XButtonSupP7EXPoint
// 0x8005E014, 152 bytes: XButtonSup::ShowPageDownButton(EXPoint *)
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
    long ShowPageDownButton(EXPoint *);
    char pad_0[0x460];
    unsigned long m_460;
};
struct XCtrlManager {
    void AddLink(XPosCtrl *);
};
long XButtonSup::ShowPageDownButton(EXPoint *a1) {
    long v1;
    ((XButton *)((char *)this + 1168))->Enable();
    m_460 |= 1;
    ((XButton *)((char *)this + 1168))->SetButtonSize(32, 32);
    if (a1) {
        v1 = 1;
        if ((m_460 & 8) == 0) {
            v1 = 0;
        }
        if (v1 == 0) {
            ((XButton *)((char *)this + 1168))->SetButtonPos(a1->m_0, a1->m_4);
        }
    }
    ((XCtrlManager *)((char *)this + 4296))->AddLink((XPosCtrl *)((char *)this + 1336));
    return 1;
}
