// @match CtrlProc__10XCtrlFlashQ28XCtrlMes7eStdMeslUl
// 0x800616A8, 108 bytes: XCtrlFlash::CtrlProc(XCtrlMes::eStdMes, long, unsigned long)
struct XCtrlEntity;
struct XCtrlFlash;
struct XCtrlMes;
struct XCtrlMes {
    enum eStdMes { eStdMes_0 };
};
struct XCtrlEntity {
    long CtrlProc(XCtrlMes::eStdMes, long, unsigned long);
    void CreateEntity(unsigned long, unsigned long);
};
struct XCtrlFlash {
    long CtrlProc(XCtrlMes::eStdMes, long, unsigned long);
    char pad_0[0x6C];
    unsigned long m_6C;
};
long XCtrlFlash::CtrlProc(XCtrlMes::eStdMes a1, long a2, unsigned long a3) {
    if (a1 == 35) {
        ((XCtrlEntity *)this)->CtrlProc((XCtrlMes::eStdMes)35, a2, a3);
        ((XCtrlEntity *)this)->CreateEntity(0x20000B1, 0x1090009);
        m_6C |= 2;
        return 1;
    }
    return ((XCtrlEntity *)this)->CtrlProc((XCtrlMes::eStdMes)a1, a2, a3);
}
