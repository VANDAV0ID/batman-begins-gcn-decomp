// @match UpdateModeLadderSlide__8XBatCape
// 0x800EA490, 88 bytes: XBatCape::UpdateModeLadderSlide(void)
struct XBatCape;
struct XBatCape {
    void UpdateModeLadderSlide(void);
    static float LinearInterp(float, float, float, float, float);
    void SetSolidity(float);
    char pad_0[0xAA8];
    float m_AA8;
};
void XBatCape::UpdateModeLadderSlide(void) {
    SetSolidity(XBatCape::LinearInterp(0.01f, 0.15f, m_AA8, 0.0f, 1.0f));
}
