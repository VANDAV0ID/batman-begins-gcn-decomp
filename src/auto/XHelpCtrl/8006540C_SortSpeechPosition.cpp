// @match SortSpeechPosition__9XHelpCtrlP14XHelpInterface
// 0x8006540C, 84 bytes: XHelpCtrl::SortSpeechPosition(XHelpInterface *)
struct EXVector;
struct XHelpCtrl;
struct XHelpInterface;
struct XItem;
struct XTextHudObj;
struct XHelpCtrl {
    void SortSpeechPosition(XHelpInterface *);
};
struct XHelpInterface {
    char pad_0[0x4];
    unsigned char m_4;
    char pad_5[0x13];
    XItem *m_18;
};
struct XTextHudObj {
    void SetSpeechInformation(signed char, EXVector *, XItem *);
};
void XHelpCtrl::SortSpeechPosition(XHelpInterface *a1) {
    if (a1 != 0 && a1->m_4 != 0) {
        ((XTextHudObj *)this)->SetSpeechInformation(1, (EXVector *)((char *)a1 + 8), a1->m_18);
        return;
    }
    ((XTextHudObj *)this)->SetSpeechInformation(0, 0, 0);
}
