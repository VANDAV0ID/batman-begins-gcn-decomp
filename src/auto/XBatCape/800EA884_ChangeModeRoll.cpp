// @match ChangeModeRoll__8XBatCape
// 0x800EA884, 80 bytes: XBatCape::ChangeModeRoll(void)
struct XBatCape;
struct XBatCape {
    void ChangeModeRoll(void);
    void LockBones(signed char, signed char, float, unsigned long);
    void ResetParticleVelocities(float);
};
void XBatCape::ChangeModeRoll(void) {
    LockBones(0, 1, 0.0f, 0);
    ResetParticleVelocities(0.5f);
}
