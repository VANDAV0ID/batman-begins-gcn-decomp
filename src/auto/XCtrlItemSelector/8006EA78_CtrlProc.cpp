// @match CtrlProc__17XCtrlItemSelectorQ28XCtrlMes7eStdMeslUl
// 0x8006EA78, 256 bytes: XCtrlItemSelector::CtrlProc(XCtrlMes::eStdMes, long, unsigned long)
struct EXGeoFile;
struct XCtrlHudObj;
struct XCtrlItemSelector;
struct XCtrlMes;
struct XCtrlMes {
    enum eStdMes { eStdMes_0 };
};
struct EXGeoFile {
    static long LoadGeoFile(unsigned long, signed char, unsigned long);
};
struct XCtrlHudObj {
    long CtrlProc(XCtrlMes::eStdMes, long, unsigned long);
};
struct XCtrlItemSelector {
    long CtrlProc(XCtrlMes::eStdMes, long, unsigned long);
    void InitialiseControls(void);
    void RegisterWithInventories(signed char);
    void EnableNewObjectNotfication(signed char);
    void HideNotification(void);
    char pad_0[0x6CC];
    unsigned long m_6CC;
};
long XCtrlItemSelector::CtrlProc(XCtrlMes::eStdMes a1, long a2, unsigned long a3) {
    long v1;
    long v2;
    long v3;
    if (a1 != 34) {
        if (a1 <= 34) {
            if (a1 == 30) {
                goto L9;
            }
            if (a1 == 31) {
                goto L10;
            }
            goto L13;
        }
        if (a1 != 35) {
            if (a1 == 75) {
                goto L12;
            }
            goto L13;
        }
        v1 = ((XCtrlHudObj *)this)->CtrlProc((XCtrlMes::eStdMes)35, a2, a3);
        InitialiseControls();
        return v1;
L9:;
        v2 = EXGeoFile::LoadGeoFile(0x109000A, 0, 0);
        m_6CC = v2;
        goto L13;
L10:;
        RegisterWithInventories(0);
        EnableNewObjectNotfication(0);
        goto L13;
    }
    RegisterWithInventories(1);
    EnableNewObjectNotfication(1);
    goto L13;
L12:;
    HideNotification();
L13:;
    v3 = ((XCtrlHudObj *)this)->CtrlProc((XCtrlMes::eStdMes)a1, a2, a3);
    return v3;
}
