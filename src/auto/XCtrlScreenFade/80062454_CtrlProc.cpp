// @match CtrlProc__15XCtrlScreenFadeQ28XCtrlMes7eStdMeslUl
// 0x80062454, 88 bytes: XCtrlScreenFade::CtrlProc(XCtrlMes::eStdMes, long, unsigned long)
struct XCtrlBase;
struct XCtrlMes;
struct XCtrlScreenFade;
struct XCtrlMes {
    enum eStdMes { eStdMes_0 };
};
struct XCtrlBase {
    long CtrlProc(XCtrlMes::eStdMes, long, unsigned long);
    void SetCtrlFlag(long);
};
struct XCtrlScreenFade {
    long CtrlProc(XCtrlMes::eStdMes, long, unsigned long);
};
long XCtrlScreenFade::CtrlProc(XCtrlMes::eStdMes a1, long a2, unsigned long a3) {
    long v1;
    long v2;
    if (a1 == 35) {
        v2 = ((XCtrlBase *)this)->CtrlProc((XCtrlMes::eStdMes)35, a2, a3);
        ((XCtrlBase *)this)->SetCtrlFlag(10);
        return v2;
    }
    v1 = ((XCtrlBase *)this)->CtrlProc((XCtrlMes::eStdMes)a1, a2, a3);
    return v1;
}
