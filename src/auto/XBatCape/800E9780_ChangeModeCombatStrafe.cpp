// @match ChangeModeCombatStrafe__8XBatCape
// 0x800E9780, 96 bytes: XBatCape::ChangeModeCombatStrafe(void)
struct XBatCape;
struct XBatCape {
    void ChangeModeCombatStrafe(void);
    void ResetParticleVelocities(float);
    void SetCurrentCapeCollision(unsigned long);
    void LockBones(signed char, signed char, float, unsigned long);
};
void XBatCape::ChangeModeCombatStrafe(void) {
    ResetParticleVelocities(0.5f);
    SetCurrentCapeCollision(0x100000B3);
    LockBones(0, 1, 0.0f, 0);
}
