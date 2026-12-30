// @match SetUpLink__8XPosCtrlP8XPosCtrl
// 0x8007F90C, 8 bytes: XPosCtrl::SetUpLink(XPosCtrl *)
struct XPosCtrl;
struct XPosCtrl {
    void SetUpLink(XPosCtrl *);
    char pad_0[0x8];
    XPosCtrl *m_8;
};
void XPosCtrl::SetUpLink(XPosCtrl *a1) {
    m_8 = a1;
}
