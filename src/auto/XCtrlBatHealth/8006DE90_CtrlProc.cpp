// @match CtrlProc__14XCtrlBatHealthQ28XCtrlMes7eStdMeslUl
// 0x8006DE90, 84 bytes: XCtrlBatHealth::CtrlProc(XCtrlMes::eStdMes, long, unsigned long)
struct XCtrlBatHealth;
struct XCtrlHudObj;
struct XCtrlMes;
struct XCtrlMes {
    enum eStdMes { eStdMes_0 };
};
struct XCtrlBatHealth {
    long CtrlProc(XCtrlMes::eStdMes, long, unsigned long);
    void InitialiseControls(void);
};
struct XCtrlHudObj {
    long CtrlProc(XCtrlMes::eStdMes, long, unsigned long);
};
long XCtrlBatHealth::CtrlProc(XCtrlMes::eStdMes a1, long a2, unsigned long a3) {
    long v1;
    long v2;
    if (a1 == 35) {
        v2 = ((XCtrlHudObj *)this)->CtrlProc((XCtrlMes::eStdMes)35, a2, a3);
        InitialiseControls();
        return v2;
    }
    v1 = ((XCtrlHudObj *)this)->CtrlProc((XCtrlMes::eStdMes)a1, a2, a3);
    return v1;
}
