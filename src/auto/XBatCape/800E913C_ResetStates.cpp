// @match ResetStates__8XBatCape
// 0x800E913C, 60 bytes: XBatCape::ResetStates(void)
struct XBatCape;
struct XBatCape {
    void ResetStates(void);
    void CallAnimModeChange(unsigned long);
    void CallPlayerModeChange(long);
    char pad_0[0xA44];
    unsigned long m_A44;
    unsigned long m_A48;
};
void XBatCape::ResetStates(void) {
    CallAnimModeChange(m_A48);
    CallPlayerModeChange(m_A44);
}
