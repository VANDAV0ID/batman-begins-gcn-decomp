// @match Initialise__18XCtrlRACReputation
// 0x800743B8, 16 bytes: XCtrlRACReputation::Initialise(void)
struct XCtrlRACReputation;
struct XCtrlRACReputation {
    void Initialise(void);
    char pad_0[0x2E8];
    float m_2E8;
};
void XCtrlRACReputation::Initialise(void) {
    m_2E8 = 0.0f;
}
