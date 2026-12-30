// @match CtrlProc__12XCtrlProgramQ28XCtrlMes7eStdMeslUl
// 0x800612E4, 32 bytes: XCtrlProgram::CtrlProc(XCtrlMes::eStdMes, long, unsigned long)
struct XCtrlExWnd;
struct XCtrlMes;
struct XCtrlProgram;
struct XCtrlMes {
    enum eStdMes { eStdMes_0 };
};
struct XCtrlExWnd {
    void CtrlProc(XCtrlMes::eStdMes, long, unsigned long);
};
struct XCtrlProgram {
    void CtrlProc(XCtrlMes::eStdMes, long, unsigned long);
};
void XCtrlProgram::CtrlProc(XCtrlMes::eStdMes a1, long a2, unsigned long a3) {
    ((XCtrlExWnd *)this)->CtrlProc((XCtrlMes::eStdMes)a1, a2, a3);
}
