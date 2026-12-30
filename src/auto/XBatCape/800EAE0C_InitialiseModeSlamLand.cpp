// @match InitialiseModeSlamLand__8XBatCape
// 0x800EAE0C, 224 bytes: XBatCape::InitialiseModeSlamLand(void)
struct XBatCape;
struct XBatCape {
    void InitialiseModeSlamLand(void);
    void ResetParticleVelocities(float);
    void LockBones(signed char, signed char, float, unsigned long);
};
void XBatCape::InitialiseModeSlamLand(void) {
    ResetParticleVelocities(0.8f);
    LockBones(1, 0, 1.5f, 0xE00002A);
    LockBones(1, 0, 1.5f, 0xE00002D);
    LockBones(1, 0, 1.5f, 0xE000078);
    LockBones(1, 0, 1.5f, 0xE00002B);
    LockBones(1, 0, 1.5f, 0xE00002E);
    LockBones(1, 0, 1.5f, 0xE000079);
}
