// @match CtrlProc__11XCtrlBGBox3Q28XCtrlMes7eStdMeslUl
// 0x80062B0C, 84 bytes: XCtrlBGBox3::CtrlProc(XCtrlMes::eStdMes, long, unsigned long)
struct XCtrlBGBox3;
struct XCtrlBase;
struct XCtrlMes;
struct XCtrlMes {
    enum eStdMes { eStdMes_0 };
};
struct XCtrlBGBox3 {
    long CtrlProc(XCtrlMes::eStdMes, long, unsigned long);
    void InitialiseControls(void);
};
struct XCtrlBase {
    long CtrlProc(XCtrlMes::eStdMes, long, unsigned long);
};
long XCtrlBGBox3::CtrlProc(XCtrlMes::eStdMes a1, long a2, unsigned long a3) {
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
