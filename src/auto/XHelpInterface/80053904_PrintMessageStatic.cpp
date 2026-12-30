// @match PrintMessageStatic__14XHelpInterfaceUlScScScScSc
// 0x80053904, 164 bytes: XHelpInterface::PrintMessageStatic(unsigned long, signed char, signed char, signed char, signed char, signed char)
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
    static long PrintMessageStatic(unsigned long, signed char, signed char, signed char, signed char, signed char);
    static XHelpCtrl *m_pHW;
};
extern "C" XApp theApp;
extern "C" S_gpCtrlBatman *gpCtrlBatman;
long XHelpInterface::PrintMessageStatic(unsigned long a1, signed char a2, signed char a3, signed char a4, signed char a5, signed char a6) {
    if (theApp.IsRacingLevel(0)) {
        if (gpCtrlBatman != 0 && gpCtrlBatman->m_706C != 0) {
            return gpCtrlBatman->m_706C->PrintMessage(a1);
        }
        return 0;
    }
    return XHelpInterface::m_pHW->PrintHelpMessage(a1, 0, a2, a3, a4, a5, a6);
}
