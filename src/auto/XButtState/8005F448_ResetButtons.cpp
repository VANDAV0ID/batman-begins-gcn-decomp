// @match ResetButtons__10XButtState
// 0x8005F448, 20 bytes: XButtState::ResetButtons(void)
struct XButtState;
struct XButtState {
    void ResetButtons(void);
    unsigned long m_0;
    unsigned long m_4;
    unsigned long m_8;
};
void XButtState::ResetButtons(void) {
    m_0 = 0;
    m_4 = 0;
    m_8 = 0;
}
