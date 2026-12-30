// @match IsSaid__9XHelpCtrl
// 0x800647EC, 36 bytes: XHelpCtrl::IsSaid(void)
struct XHelpCtrl;
struct XHelpCtrl {
    signed char IsSaid(void);
    unsigned char m_0;
    char pad_1[0x12D7];
    unsigned long m_12D8;
};
signed char XHelpCtrl::IsSaid(void) {
    unsigned long v1;
    if (m_0 == 0) {
        return 1;
    }
    v1 = m_12D8;
    return v1 == 0;
}
