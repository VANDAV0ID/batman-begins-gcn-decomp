// @match RemoveFromLink__14XHelpInterface
// 0x800539E0, 52 bytes: XHelpInterface::RemoveFromLink(void)
struct XHelpCtrl;
struct XHelpInterface;
struct XHelpCtrl {
    void RemoveInterfaceLink(XHelpInterface *);
};
struct XHelpInterface {
    void RemoveFromLink(void);
    static unsigned long m_pHW;
};
void XHelpInterface::RemoveFromLink(void) {
    XHelpCtrl *v1;
    v1 = (XHelpCtrl *)XHelpInterface::m_pHW;
    if (v1 == 0) {
        return;
    }
    v1->RemoveInterfaceLink(this);
}
