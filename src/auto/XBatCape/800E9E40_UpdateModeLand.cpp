// @match UpdateModeLand__8XBatCape
// 0x800E9E40, 112 bytes: XBatCape::UpdateModeLand(void)
struct XBatCape;
struct XBatCape {
    void UpdateModeLand(void);
    void ResetParticleVelocities(float);
    char pad_0[0xA48];
    unsigned long m_A48;
    char pad_A4C[0x4];
    unsigned long m_A50;
};
void XBatCape::UpdateModeLand(void) {
    unsigned long v1;
    v1 = m_A48;
    if (v1 == 0x900015E) {
        return;
    }
    if (v1 != 0x900037F) {
        return;
    }
    if (m_A50 == 0) {
        return;
    }
    ResetParticleVelocities(1.0f);
    m_A50 += -1;
}
