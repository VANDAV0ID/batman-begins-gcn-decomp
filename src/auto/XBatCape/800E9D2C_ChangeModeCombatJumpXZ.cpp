// @match ChangeModeCombatJumpXZ__8XBatCape
// 0x800E9D2C, 80 bytes: XBatCape::ChangeModeCombatJumpXZ(void)
struct XBatCape;
struct XBatCape {
    void ChangeModeCombatJumpXZ(void);
    void LockBones(signed char, signed char, float, unsigned long);
    void ResetParticleVelocities(float);
};
void XBatCape::ChangeModeCombatJumpXZ(void) {
    LockBones(0, 1, 0.0f, 0);
    ResetParticleVelocities(0.5f);
}
