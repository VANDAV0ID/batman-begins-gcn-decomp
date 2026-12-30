// @match CtrlProc__10XCtrlSheetQ28XCtrlMes7eStdMeslUl
// 0x80058698, 32 bytes: XCtrlSheet::CtrlProc(XCtrlMes::eStdMes, long, unsigned long)
struct XCtrlGroup;
struct XCtrlMes;
struct XCtrlSheet;
struct XCtrlMes {
    enum eStdMes { eStdMes_0 };
};
struct XCtrlGroup {
    void CtrlProc(XCtrlMes::eStdMes, long, unsigned long);
};
struct XCtrlSheet {
    void CtrlProc(XCtrlMes::eStdMes, long, unsigned long);
};
void XCtrlSheet::CtrlProc(XCtrlMes::eStdMes a1, long a2, unsigned long a3) {
    ((XCtrlGroup *)this)->CtrlProc((XCtrlMes::eStdMes)a1, a2, a3);
}
