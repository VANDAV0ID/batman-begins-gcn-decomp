// @match SetLinks__8XPosCtrlP8XPosCtrlN31
// 0x8007F8E0, 20 bytes: XPosCtrl::SetLinks(XPosCtrl *, XPosCtrl *, XPosCtrl *, XPosCtrl *)
struct XPosCtrl;
struct XPosCtrl {
    void SetLinks(XPosCtrl *, XPosCtrl *, XPosCtrl *, XPosCtrl *);
    XPosCtrl *m_0;
    XPosCtrl *m_4;
    XPosCtrl *m_8;
    XPosCtrl *m_C;
};
void XPosCtrl::SetLinks(XPosCtrl *a1, XPosCtrl *a2, XPosCtrl *a3, XPosCtrl *a4) {
    m_0 = a1;
    m_4 = a2;
    m_8 = a4;
    m_C = a3;
}
