// @match PrintNoteMessage__14XHelpInterfacelSc
// 0x800538C4, 64 bytes: XHelpInterface::PrintNoteMessage(long, signed char)
struct XHelpCtrl;
struct XHelpInterface;
struct XHelpCtrl {
    void PrintNoteMessage(long, XHelpInterface *);
};
struct XHelpInterface {
    void PrintNoteMessage(long, signed char);
    static unsigned long m_pHW;
    unsigned long m_0;
};
void XHelpInterface::PrintNoteMessage(long a1, signed char a2) {
    XHelpCtrl *v1;
    XHelpInterface *v2;
    m_0 = 0;
    v1 = (XHelpCtrl *)XHelpInterface::m_pHW;
    v2 = 0;
    if (a2) {
        v2 = this;
    }
    v1->PrintNoteMessage(a1, v2);
}
