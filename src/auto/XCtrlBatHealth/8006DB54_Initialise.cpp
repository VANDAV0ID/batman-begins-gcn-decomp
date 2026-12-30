// @match Initialise__14XCtrlBatHealth
// 0x8006DB54, 16 bytes: XCtrlBatHealth::Initialise(void)
struct XCtrlBatHealth;
struct XCtrlBatHealth {
    void Initialise(void);
    char pad_0[0x620];
    float m_620;
};
void XCtrlBatHealth::Initialise(void) {
    m_620 = 0.0f;
}
