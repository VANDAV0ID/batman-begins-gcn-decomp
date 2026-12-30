// @match Initialise__12XCtrlAbility
// 0x80067A74, 24 bytes: XCtrlAbility::Initialise(void)
struct XCtrlAbility;
struct XCtrlAbility {
    void Initialise(void);
    char pad_0[0x598];
    unsigned char m_598;
    unsigned char m_599;
    char pad_59A[0x2];
    unsigned long m_59C;
};
void XCtrlAbility::Initialise(void) {
    m_59C = -1;
    m_599 = 1;
    m_598 = 1;
}
