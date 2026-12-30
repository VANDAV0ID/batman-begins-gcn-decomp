// @match DestroyLinksTo__8XPosCtrlP8XPosCtrl
// 0x8007F954, 136 bytes: XPosCtrl::DestroyLinksTo(XPosCtrl *)
struct XPosCtrl;
struct XPosCtrl {
    void DestroyLinksTo(XPosCtrl *);
    void SetUpLink(XPosCtrl *);
    void SetDownLink(XPosCtrl *);
    void SetLeftLink(XPosCtrl *);
    void SetRightLink(XPosCtrl *);
    unsigned long m_0;
    unsigned long m_4;
    unsigned long m_8;
    unsigned long m_C;
};
void XPosCtrl::DestroyLinksTo(XPosCtrl *a1) {
    if ((long)m_8 == (long)a1) {
        SetUpLink(0);
    }
    if ((long)m_C == (long)a1) {
        SetDownLink(0);
    }
    if ((long)m_0 == (long)a1) {
        SetLeftLink(0);
    }
    if ((long)m_4 != (long)a1) {
        return;
    }
    SetRightLink(0);
}
