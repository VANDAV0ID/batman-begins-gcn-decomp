// @match UpdateModeCombatStrafe__8XBatCape
// 0x800E963C, 156 bytes: XBatCape::UpdateModeCombatStrafe(void)
struct XBatCape;
struct XBatCape {
    void UpdateModeCombatStrafe(void);
    void LockBones(signed char, signed char, float, unsigned long);
};
void XBatCape::UpdateModeCombatStrafe(void) {
    LockBones(0, 0, 0.0f, 0xE00002B);
    LockBones(0, 0, 0.0f, 0xE000079);
    LockBones(1, 0, 0.1f, 0xE00002B);
    LockBones(1, 0, 0.1f, 0xE000079);
}
