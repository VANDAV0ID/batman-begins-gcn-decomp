// @match IsSaid__14XHelpInterface
// 0x80053A74, 100 bytes: XHelpInterface::IsSaid(void)
struct S_v1;
struct XApp;
struct XCtrlCommunicator;
struct XHelpCtrl;
struct XHelpInterface;
struct S_v1 {
    char pad_0[0x706C];
    unsigned long m_706C;
};
struct XApp {
    long IsRacingLevel(unsigned long);
};
struct XCtrlCommunicator {
    long IsSaid(void);
};
struct XHelpCtrl {
    long IsSaid(void);
};
struct XHelpInterface {
    static long IsSaid(void);
    static XHelpCtrl *m_pHW;
};
extern "C" unsigned long gpCtrlBatman;
extern "C" char theApp[];
long XHelpInterface::IsSaid(void) {
    S_v1 *v1;
    XCtrlCommunicator *v2;
    if (((XApp *)theApp)->IsRacingLevel(0)) {
        v1 = (S_v1 *)gpCtrlBatman;
        if (v1 == 0) {
            goto L5;
        }
        v2 = (XCtrlCommunicator *)v1->m_706C;
        if (v2 == 0) {
            goto L5;
        }
        return v2->IsSaid();
    }
    return XHelpInterface::m_pHW->IsSaid();
L5:;
    return 1;
}
