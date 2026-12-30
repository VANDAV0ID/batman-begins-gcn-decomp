// @match ChangeModeFall__8XBatCape
// 0x800E9DF0, 80 bytes: XBatCape::ChangeModeFall(void)
struct XBatCape;
struct XBatCape {
    void ChangeModeFall(void);
    void ResetParticleVelocities(float);
    void LockBones(signed char, signed char, float, unsigned long);
};
void XBatCape::ChangeModeFall(void) {
    ResetParticleVelocities(0.9f);
    LockBones(0, 1, 0.0f, 0);
}
