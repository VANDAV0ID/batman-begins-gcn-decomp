// @match InitialiseStateVars__8XBatCape
// 0x800EA144, 20 bytes: XBatCape::InitialiseStateVars(void)
struct XBatCape;
struct XBatCape {
    void InitialiseStateVars(void);
    char pad_0[0xA4D];
    unsigned char m_A4D;
    char pad_A4E[0x2];
    unsigned long m_A50;
};
void XBatCape::InitialiseStateVars(void) {
    m_A4D = 0;
    m_A50 = 0;
}
