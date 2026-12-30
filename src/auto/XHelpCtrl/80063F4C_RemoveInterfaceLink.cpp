// @match RemoveInterfaceLink__9XHelpCtrlP14XHelpInterface
// 0x80063F4C, 24 bytes: XHelpCtrl::RemoveInterfaceLink(XHelpInterface *)
struct XHelpCtrl;
struct XHelpInterface;
struct XHelpCtrl {
    void RemoveInterfaceLink(XHelpInterface *);
    char pad_0[0x12F0];
    unsigned long m_12F0;
};
void XHelpCtrl::RemoveInterfaceLink(XHelpInterface *a1) {
    if ((long)m_12F0 != (long)a1) {
        return;
    }
    m_12F0 = 0;
}
