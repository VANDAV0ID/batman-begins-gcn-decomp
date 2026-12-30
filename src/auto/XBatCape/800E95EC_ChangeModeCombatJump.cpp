// @match ChangeModeCombatJump__8XBatCape
// 0x800E95EC, 80 bytes: XBatCape::ChangeModeCombatJump(void)
struct XBatCape;
struct XBatCape {
    void ChangeModeCombatJump(void);
    void ResetParticleVelocities(float);
    void LockBones(signed char, signed char, float, unsigned long);
};
void XBatCape::ChangeModeCombatJump(void) {
    ResetParticleVelocities(0.5f);
    LockBones(0, 1, 0.0f, 0);
}
