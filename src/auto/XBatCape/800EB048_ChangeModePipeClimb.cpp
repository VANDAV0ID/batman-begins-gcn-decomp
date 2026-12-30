// @match ChangeModePipeClimb__8XBatCape
// 0x800EB048, 12 bytes: XBatCape::ChangeModePipeClimb(void)
struct XBatCape;
struct XBatCape {
    void ChangeModePipeClimb(void);
    char pad_0[0x520];
    unsigned char m_520;
};
void XBatCape::ChangeModePipeClimb(void) {
    m_520 = 1;
}
