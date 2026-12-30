// @match SetReturnID__8XPosCtrlUl
// 0x8008CACC, 8 bytes: XPosCtrl::SetReturnID(unsigned long)
struct XPosCtrl;
struct XPosCtrl {
    void SetReturnID(unsigned long);
    char pad_0[0x28];
    unsigned long m_28;
};
void XPosCtrl::SetReturnID(unsigned long a1) {
    m_28 = a1;
}
