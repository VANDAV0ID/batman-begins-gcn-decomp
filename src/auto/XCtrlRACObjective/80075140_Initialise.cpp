// @match Initialise__17XCtrlRACObjective
// 0x80075140, 40 bytes: XCtrlRACObjective::Initialise(void)
struct XCtrlRACObjective;
struct XCtrlRACObjective {
    void Initialise(void);
    char pad_0[0x68];
    unsigned char m_68;
    unsigned char m_69;
    unsigned char m_6A;
    char pad_6B[0x1CD];
    unsigned long m_238;
    float m_23C;
};
void XCtrlRACObjective::Initialise(void) {
    m_238 = 10;
    m_23C = 1.0f;
    m_6A = 0;
    m_69 = 0;
    m_68 = 0;
}
