// @match InitialiseModePipeClimb__8XBatCape
// 0x800EB03C, 12 bytes: XBatCape::InitialiseModePipeClimb(void)
struct XBatCape;
struct XBatCape {
    void InitialiseModePipeClimb(void);
    char pad_0[0x520];
    unsigned char m_520;
};
void XBatCape::InitialiseModePipeClimb(void) {
    m_520 = 0;
}
