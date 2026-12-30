// @match UpdateModeEnable__8XBatCapeSc
// 0x800E9388, 92 bytes: XBatCape::UpdateModeEnable(signed char)
struct XBatCape;
struct XBatCape {
    void UpdateModeEnable(signed char);
    void ResetStates(void);
    void CallAnimModeChange(unsigned long);
    void CallPlayerModeChange(long);
    char pad_0[0xA4C];
    unsigned char m_A4C;
};
void XBatCape::UpdateModeEnable(signed char a1) {
    if (a1) {
        ResetStates();
        m_A4C = 1;
        return;
    }
    CallAnimModeChange(0);
    CallPlayerModeChange(-1);
    m_A4C = a1;
}
