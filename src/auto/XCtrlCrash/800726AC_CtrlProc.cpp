// @match CtrlProc__10XCtrlCrashQ28XCtrlMes7eStdMeslUl
// 0x800726AC, 84 bytes: XCtrlCrash::CtrlProc(XCtrlMes::eStdMes, long, unsigned long)
struct XCtrlBase;
struct XCtrlCrash;
struct XCtrlMes;
struct XCtrlMes {
    enum eStdMes { eStdMes_0 };
};
struct XCtrlBase {
    long CtrlProc(XCtrlMes::eStdMes, long, unsigned long);
};
struct XCtrlCrash {
    long CtrlProc(XCtrlMes::eStdMes, long, unsigned long);
    void InitialiseControls(void);
};
long XCtrlCrash::CtrlProc(XCtrlMes::eStdMes a1, long a2, unsigned long a3) {
    long v1;
    long v2;
    if (a1 == 35) {
        v2 = ((XCtrlBase *)this)->CtrlProc((XCtrlMes::eStdMes)35, a2, a3);
        InitialiseControls();
        return v2;
    }
    v1 = ((XCtrlBase *)this)->CtrlProc((XCtrlMes::eStdMes)a1, a2, a3);
    return v1;
}
