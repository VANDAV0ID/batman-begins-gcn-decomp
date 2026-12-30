// @match Initialise__10XButtState
// 0x8005F430, 24 bytes: XButtState::Initialise(void)
struct XButtState;
struct XButtState {
    void Initialise(void);
    unsigned long m_0;
    unsigned long m_4;
    unsigned long m_8;
    unsigned long m_C;
};
void XButtState::Initialise(void) {
    m_0 = 0;
    m_4 = 0;
    m_8 = 0;
    m_C = 0;
}
