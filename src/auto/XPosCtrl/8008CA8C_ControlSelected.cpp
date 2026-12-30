// @match ControlSelected__8XPosCtrl
// 0x8008CA8C, 16 bytes: XPosCtrl::ControlSelected(void)
struct XPosCtrl;
struct XPosCtrl {
    void ControlSelected(void);
    char pad_0[0x24];
    unsigned long m_24;
};
void XPosCtrl::ControlSelected(void) {
    m_24 |= 1;
}
