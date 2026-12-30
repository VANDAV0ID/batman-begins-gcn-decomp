// @match SetManager__8XPosCtrlP12XCtrlManager
// 0x8007F914, 8 bytes: XPosCtrl::SetManager(XCtrlManager *)
struct XCtrlManager;
struct XPosCtrl;
struct XPosCtrl {
    void SetManager(XCtrlManager *);
    char pad_0[0x20];
    XCtrlManager *m_20;
};
void XPosCtrl::SetManager(XCtrlManager *a1) {
    m_20 = a1;
}
