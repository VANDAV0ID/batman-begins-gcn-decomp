// @match UpdateModeGrapple__8XBatCape
// 0x800EA934, 88 bytes: XBatCape::UpdateModeGrapple(void)
struct XBatCape;
struct XBatCape {
    void UpdateModeGrapple(void);
    static float LinearInterp(float, float, float, float, float);
    void SetSolidity(float);
    char pad_0[0xAA8];
    float m_AA8;
};
void XBatCape::UpdateModeGrapple(void) {
    SetSolidity(XBatCape::LinearInterp(0.01f, 0.15f, m_AA8, 0.0f, 1.0f));
}
