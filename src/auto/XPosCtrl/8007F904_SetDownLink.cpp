// @match SetDownLink__8XPosCtrlP8XPosCtrl
// 0x8007F904, 8 bytes: XPosCtrl::SetDownLink(XPosCtrl *)
struct XPosCtrl;
struct XPosCtrl {
    void SetDownLink(XPosCtrl *);
    char pad_0[0xC];
    XPosCtrl *m_C;
};
void XPosCtrl::SetDownLink(XPosCtrl *a1) {
    m_C = a1;
}
