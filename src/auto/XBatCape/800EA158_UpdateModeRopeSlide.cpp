// @match UpdateModeRopeSlide__8XBatCape
// 0x800EA158, 100 bytes: XBatCape::UpdateModeRopeSlide(void)
struct XBatCape;
struct XBatCape {
    void UpdateModeRopeSlide(void);
    static float LinearInterp(float, float, float, float, float);
    void SetSolidity(float);
    char pad_0[0xA4D];
    unsigned char m_A4D;
    char pad_A4E[0x5A];
    float m_AA8;
};
void XBatCape::UpdateModeRopeSlide(void) {
    if (m_A4D == 0) {
        return;
    }
    SetSolidity(XBatCape::LinearInterp(0.01f, 0.15f, m_AA8, 0.0f, 1.0f));
}
