// @match IsSaid__12XCtrlComPart
// 0x80073338, 24 bytes: XCtrlComPart::IsSaid(void)
struct XCtrlComPart;
struct XCtrlComPart {
    long IsSaid(void);
    char pad_0[0xA0];
    unsigned long m_A0;
};
long XCtrlComPart::IsSaid(void) {
    if (m_A0 != 2) {
        return 1;
    }
    return 0;
}
