// @match CtrlProc__16XCtrlActionEntryQ28XCtrlMes7eStdMeslUl
// 0x8006CA58, 124 bytes: XCtrlActionEntry::CtrlProc(XCtrlMes::eStdMes, long, unsigned long)
struct XCtrlActionEntry;
struct XCtrlBase;
struct XCtrlMes;
struct XCtrlMes {
    enum eStdMes { eStdMes_0 };
};
struct XCtrlActionEntry {
    long CtrlProc(XCtrlMes::eStdMes, long, unsigned long);
    void InitialiseControls(void);
    void UpdateButtonGraphic(void);
};
struct XCtrlBase {
    long CtrlProc(XCtrlMes::eStdMes, long, unsigned long);
};
long XCtrlActionEntry::CtrlProc(XCtrlMes::eStdMes a1, long a2, unsigned long a3) {
    long v1;
    long v2;
    if (a1 != 30) {
        if (a1 != 35) {
            goto L4;
        }
        v1 = ((XCtrlBase *)this)->CtrlProc((XCtrlMes::eStdMes)35, a2, a3);
        InitialiseControls();
        return v1;
    }
    UpdateButtonGraphic();
L4:;
    v2 = ((XCtrlBase *)this)->CtrlProc((XCtrlMes::eStdMes)a1, a2, a3);
    return v2;
}
