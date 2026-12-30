// @match CtrlProc__14XCtrlRacingAppQ28XCtrlMes7eStdMeslUl
// 0x80071A20, 172 bytes: XCtrlRacingApp::CtrlProc(XCtrlMes::eStdMes, long, unsigned long)
struct EXGeoFile;
struct XApp;
struct XCtrlApp;
struct XCtrlMes;
struct XCtrlRacingApp;
struct XCtrlMes {
    enum eStdMes { eStdMes_0 };
};
struct EXGeoFile {
    static void LoadGeoFile(unsigned long, signed char, unsigned long);
    static void DeLoadGeoFile(unsigned long, signed char);
};
struct XApp {
    long IsRacingLevel(unsigned long);
};
struct XCtrlApp {
    void CtrlProc(XCtrlMes::eStdMes, long, unsigned long);
};
struct XCtrlRacingApp {
    void CtrlProc(XCtrlMes::eStdMes, long, unsigned long);
    void InitialiseControls(void);
    void DestroyAllControls(void);
};
extern "C" char theApp[];
void XCtrlRacingApp::CtrlProc(XCtrlMes::eStdMes a1, long a2, unsigned long a3) {
    if (a1 != 30) {
        if (a1 == 31) {
            goto L5;
        }
        goto L6;
    }
    if (((XApp *)theApp)->IsRacingLevel(a3) == 0) {
        goto L6;
    }
    EXGeoFile::LoadGeoFile(0x109001C, 0, 0);
    InitialiseControls();
    goto L6;
L5:;
    DestroyAllControls();
    EXGeoFile::DeLoadGeoFile(0x109001C, 0);
L6:;
    ((XCtrlApp *)this)->CtrlProc((XCtrlMes::eStdMes)a1, a2, a3);
}
