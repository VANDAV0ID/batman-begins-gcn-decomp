// @match SetLeftLink__8XPosCtrlP8XPosCtrl
// 0x8007F8F4, 8 bytes: XPosCtrl::SetLeftLink(XPosCtrl *)
struct XPosCtrl;
struct XPosCtrl {
    void SetLeftLink(XPosCtrl *);
    XPosCtrl *m_0;
};
void XPosCtrl::SetLeftLink(XPosCtrl *a1) {
    m_0 = a1;
}
