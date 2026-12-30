// @match CtrlProc__14XCtrlIntroTextQ28XCtrlMes7eStdMeslUl
// 0x8006BC10, 92 bytes: XCtrlIntroText::CtrlProc(XCtrlMes::eStdMes, long, unsigned long)
struct XCtrlIntroText;
struct XCtrlMes;
struct XCtrlTextBox;
struct XCtrlMes {
    enum eStdMes { eStdMes_0 };
};
struct XCtrlIntroText {
    long CtrlProc(XCtrlMes::eStdMes, long, unsigned long);
    void InitialiseControls(void);
    void HideIntroText(void);
};
struct XCtrlTextBox {
    long CtrlProc(XCtrlMes::eStdMes, long, unsigned long);
};
long XCtrlIntroText::CtrlProc(XCtrlMes::eStdMes a1, long a2, unsigned long a3) {
    long v1;
    long v2;
    if (a1 == 35) {
        v2 = ((XCtrlTextBox *)this)->CtrlProc((XCtrlMes::eStdMes)35, a2, a3);
        InitialiseControls();
        HideIntroText();
        return v2;
    }
    v1 = ((XCtrlTextBox *)this)->CtrlProc((XCtrlMes::eStdMes)a1, a2, a3);
    return v1;
}
