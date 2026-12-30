// @match IsTimedOut__12XCtrlComPart
// 0x80073350, 20 bytes: XCtrlComPart::IsTimedOut(void)
struct XCtrlComPart;
struct XCtrlComPart {
    signed char IsTimedOut(void);
    char pad_0[0xA0];
    unsigned long m_A0;
};
signed char XCtrlComPart::IsTimedOut(void) {
    unsigned long v1;
    v1 = m_A0 ^ 1;
    return v1 == 0;
}
