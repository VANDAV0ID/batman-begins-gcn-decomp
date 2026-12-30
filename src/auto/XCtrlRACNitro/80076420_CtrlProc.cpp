// @match CtrlProc__13XCtrlRACNitroQ28XCtrlMes7eStdMeslUl
// 0x80076420, 144 bytes: XCtrlRACNitro::CtrlProc(XCtrlMes::eStdMes, long, unsigned long)
struct XCtrlBase;
struct XCtrlMes;
struct XCtrlRACNitro;
struct XCtrlMes {
    enum eStdMes { eStdMes_0 };
};
struct XCtrlBase {
    long CtrlProc(XCtrlMes::eStdMes, long, unsigned long);
};
struct XCtrlRACNitro {
    long CtrlProc(XCtrlMes::eStdMes, long, unsigned long);
    void InitialiseControls(void);
    void SetUnits(long);
};
long XCtrlRACNitro::CtrlProc(XCtrlMes::eStdMes a1, long a2, unsigned long a3) {
    long v1;
    long v2;
    if (a1 != 35) {
        if (a1 == 36) {
            goto L4;
        }
        goto L5;
    }
    v1 = ((XCtrlBase *)this)->CtrlProc((XCtrlMes::eStdMes)35, a2, a3);
    InitialiseControls();
    return v1;
L4:;
    SetUnits(a3);
L5:;
    v2 = ((XCtrlBase *)this)->CtrlProc((XCtrlMes::eStdMes)a1, a2, a3);
    return v2;
}
