// @match ButtonPressed__10XButtState
// 0x8005F5A8, 40 bytes: XButtState::ButtonPressed(void)
struct XButtState;
struct XButtState {
    long ButtonPressed(void);
    unsigned long m_0;
};
long XButtState::ButtonPressed(void) {
    long v1;
    v1 = 1;
    if ((m_0 & 8) == 0) {
        v1 = 0;
    }
    if (v1) {
        return 1;
    }
    return 0;
}
