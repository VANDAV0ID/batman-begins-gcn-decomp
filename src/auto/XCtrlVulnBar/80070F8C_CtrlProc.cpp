// @match CtrlProc__12XCtrlVulnBarQ28XCtrlMes7eStdMeslUl
// 0x80070F8C, 108 bytes: XCtrlVulnBar::CtrlProc(XCtrlMes::eStdMes, long, unsigned long)
struct XCtrlBase;
struct XCtrlHudObj;
struct XCtrlMes;
struct XCtrlVulnBar;
struct XCtrlMes {
    enum eStdMes { eStdMes_0 };
};
struct XCtrlBase {
    void ClearCtrlFlag(long);
};
struct XCtrlHudObj {
    long CtrlProc(XCtrlMes::eStdMes, long, unsigned long);
};
struct XCtrlVulnBar {
    long CtrlProc(XCtrlMes::eStdMes, long, unsigned long);
    void InitialiseControls(void);
    char pad_0[0x68];
    unsigned long m_68;
};
long XCtrlVulnBar::CtrlProc(XCtrlMes::eStdMes a1, long a2, unsigned long a3) {
    long v1;
    long v2;
    if (a1 == 35) {
        v2 = ((XCtrlHudObj *)this)->CtrlProc((XCtrlMes::eStdMes)35, a2, a3);
        InitialiseControls();
        m_68 |= 2;
        ((XCtrlBase *)this)->ClearCtrlFlag(5);
        return v2;
    }
    v1 = ((XCtrlHudObj *)this)->CtrlProc((XCtrlMes::eStdMes)a1, a2, a3);
    return v1;
}
