// @match ResetProperties__8XBatCape
// 0x800E668C, 48 bytes: XBatCape::ResetProperties(void)
struct XBatCape;
struct XBatCape {
    void ResetProperties(void);
    void SetPropertiesForCape(unsigned long);
    char pad_0[0x11];
    unsigned char m_11;
    char pad_12[0xA62];
    unsigned long m_A74;
};
void XBatCape::ResetProperties(void) {
    if (m_11) {
        return;
    }
    SetPropertiesForCape(m_A74);
}
