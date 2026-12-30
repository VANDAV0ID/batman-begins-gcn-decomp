// @match InitialiseModeCombatStrafe__8XBatCape
// 0x800E96D8, 168 bytes: XBatCape::InitialiseModeCombatStrafe(void)
struct XBatCape;
struct XBatCape {
    void InitialiseModeCombatStrafe(void);
    void SetCurrentCapeCollision(unsigned long);
    void LockBones(signed char, signed char, float, unsigned long);
};
void XBatCape::InitialiseModeCombatStrafe(void) {
    SetCurrentCapeCollision(0x100000C6);
    LockBones(1, 0, 0.1f, 0xE00002A);
    LockBones(1, 0, 0.1f, 0xE00002D);
    LockBones(1, 0, 0.1f, 0xE00002E);
    LockBones(1, 0, 0.1f, 0xE000078);
}
