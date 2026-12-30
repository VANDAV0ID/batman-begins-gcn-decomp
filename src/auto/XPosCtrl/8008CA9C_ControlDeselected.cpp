// @match ControlDeselected__8XPosCtrl
// 0x8008CA9C, 16 bytes: XPosCtrl::ControlDeselected(void)
struct XPosCtrl;
struct XPosCtrl {
    void ControlDeselected(void);
    char pad_0[0x24];
    unsigned long m_24;
};
void XPosCtrl::ControlDeselected(void) {
    m_24 &= -2;
}
