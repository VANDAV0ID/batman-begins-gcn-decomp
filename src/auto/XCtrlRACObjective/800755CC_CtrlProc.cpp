// @match CtrlProc__17XCtrlRACObjectiveQ28XCtrlMes7eStdMeslUl
// 0x800755CC, 108 bytes: XCtrlRACObjective::CtrlProc(XCtrlMes::eStdMes, long, unsigned long)
struct XCtrlBase;
struct XCtrlMes;
struct XCtrlRACObjective;
struct XCtrlMes {
    enum eStdMes { eStdMes_0 };
};
struct XCtrlBase {
    long CtrlProc(XCtrlMes::eStdMes, long, unsigned long);
    void MoveCtrlPos(long, long, signed char);
};
struct XCtrlRACObjective {
    long CtrlProc(XCtrlMes::eStdMes, long, unsigned long);
    void InitialiseControls(void);
    char pad_0[0x778];
    unsigned long m_778;
};
long XCtrlRACObjective::CtrlProc(XCtrlMes::eStdMes a1, long a2, unsigned long a3) {
    long v1;
    long v2;
    if (a1 == 35) {
        v2 = ((XCtrlBase *)this)->CtrlProc((XCtrlMes::eStdMes)35, a2, a3);
        InitialiseControls();
        ((XCtrlBase *)this)->MoveCtrlPos(0, m_778 + 10, 0);
        return v2;
    }
    v1 = ((XCtrlBase *)this)->CtrlProc((XCtrlMes::eStdMes)a1, a2, a3);
    return v1;
}
