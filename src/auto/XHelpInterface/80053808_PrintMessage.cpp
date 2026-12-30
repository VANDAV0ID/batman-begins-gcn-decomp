// @match PrintMessage__14XHelpInterfacelScScScScScSc
// 0x80053808, 188 bytes: XHelpInterface::PrintMessage(long, signed char, signed char, signed char, signed char, signed char, signed char)
struct S_gpCtrlBatman;
struct XApp;
struct XCtrlCommunicator;
struct XHelpCtrl;
struct XHelpInterface;
struct S_gpCtrlBatman {
    char pad_0[0x706C];
    XCtrlCommunicator *m_706C;
};
struct XApp {
    long IsRacingLevel(unsigned long);
    long m_0[4];
};
struct XCtrlCommunicator {
    long PrintMessage(unsigned long);
};
struct XHelpCtrl {
    long PrintHelpMessage(long, XHelpInterface *, signed char, signed char, signed char, signed char, signed char);
};
struct XHelpInterface {
    long PrintMessage(long, signed char, signed char, signed char, signed char, signed char, signed char);
    static unsigned long m_pHW;
    unsigned long m_0;
};
extern "C" XApp theApp;
extern "C" S_gpCtrlBatman *gpCtrlBatman;
long XHelpInterface::PrintMessage(long a1, signed char a2, signed char a3, signed char a4, signed char a5, signed char a6, signed char a7) {
    long v1;
    XHelpCtrl *v2;
    XHelpInterface *v3;
    v1 = theApp.IsRacingLevel(0);
    if (v1) {
        if (gpCtrlBatman != 0 && gpCtrlBatman->m_706C != 0) {
            return gpCtrlBatman->m_706C->PrintMessage(a1);
        }
        return 0;
    }
    m_0 = v1;
    v2 = (XHelpCtrl *)XHelpInterface::m_pHW;
    v3 = 0;
    if (a2) {
        v3 = this;
    }
    return v2->PrintHelpMessage(a1, v3, a3, a4, a5, a6, a7);
}
