// @match GetReturnID__8XPosCtrl
// 0x8008CAD4, 8 bytes: XPosCtrl::GetReturnID(void)
struct XPosCtrl;
struct XPosCtrl {
    unsigned long GetReturnID(void);
    char pad_0[0x28];
    unsigned long m_28;
};
unsigned long XPosCtrl::GetReturnID(void) {
    return m_28;
}
