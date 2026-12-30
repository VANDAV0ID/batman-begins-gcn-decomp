// @match ChangeModeClimbing__8XBatCapel
// 0x800EA6D4, 12 bytes: XBatCape::ChangeModeClimbing(long)
struct XBatCape;
struct XBatCape {
    void ChangeModeClimbing(long);
    char pad_0[0x520];
    unsigned char m_520;
};
void XBatCape::ChangeModeClimbing(long a1) {
    m_520 = 1;
}
