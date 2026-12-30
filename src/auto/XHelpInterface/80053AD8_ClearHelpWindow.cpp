// @match ClearHelpWindow__14XHelpInterface
// 0x80053AD8, 124 bytes: XHelpInterface::ClearHelpWindow(void)
struct S_v1;
struct XApp;
struct XCtrlAction;
struct XCtrlCommunicator;
struct XCtrlHudApp;
struct XHelpCtrl;
struct XHelpInterface;
struct S_v1 {
    char pad_0[0x706C];
    unsigned long m_706C;
};
struct XApp {
    long IsRacingLevel(unsigned long);
};
struct XCtrlAction {
    void CheckForChanges(void);
};
struct XCtrlCommunicator {
    void ClearMessages(void);
};
struct XCtrlHudApp {
    long GetControl(long);
};
struct XHelpCtrl {
    void ClearHelpWindow(void);
};
struct XHelpInterface {
    static void ClearHelpWindow(void);
    static XHelpCtrl *m_pHW;
};
extern "C" unsigned long gpCtrlBatman;
extern "C" char theApp[];
void XHelpInterface::ClearHelpWindow(void) {
    S_v1 *v1;
    XCtrlCommunicator *v2;
    XCtrlAction *v3;
    if (((XApp *)theApp)->IsRacingLevel(0)) {
        v1 = (S_v1 *)gpCtrlBatman;
        if (v1 == 0) {
            return;
        }
        v2 = (XCtrlCommunicator *)v1->m_706C;
        if (v2 == 0) {
            return;
        }
        v2->ClearMessages();
        return;
    }
    XHelpInterface::m_pHW->ClearHelpWindow();
    v3 = (XCtrlAction *)((XCtrlHudApp *)(gpCtrlBatman + 536))->GetControl(0x10016);
    if (v3 == 0) {
        return;
    }
    v3->CheckForChanges();
}
