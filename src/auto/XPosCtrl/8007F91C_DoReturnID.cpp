// @match DoReturnID__8XPosCtrl
// 0x8007F91C, 56 bytes: XPosCtrl::DoReturnID(void)
struct XCtrlManager;
struct XPosCtrl;
struct XCtrlManager {
    void SetReturnID(unsigned long, signed char);
};
struct XPosCtrl {
    void DoReturnID(void);
    char pad_0[0x20];
    unsigned long m_20;
    char pad_24[0x4];
    unsigned long m_28;
};
void XPosCtrl::DoReturnID(void) {
    XCtrlManager *v1;
    v1 = (XCtrlManager *)m_20;
    if (v1 == 0) {
        return;
    }
    v1->SetReturnID(m_28, 1);
}
