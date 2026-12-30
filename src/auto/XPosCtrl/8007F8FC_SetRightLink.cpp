// @match SetRightLink__8XPosCtrlP8XPosCtrl
// 0x8007F8FC, 8 bytes: XPosCtrl::SetRightLink(XPosCtrl *)
struct XPosCtrl;
struct XPosCtrl {
    void SetRightLink(XPosCtrl *);
    char pad_0[0x4];
    XPosCtrl *m_4;
};
void XPosCtrl::SetRightLink(XPosCtrl *a1) {
    m_4 = a1;
}
