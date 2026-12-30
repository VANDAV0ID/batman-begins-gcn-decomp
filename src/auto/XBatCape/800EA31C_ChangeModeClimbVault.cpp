// @match ChangeModeClimbVault__8XBatCape
// 0x800EA31C, 52 bytes: XBatCape::ChangeModeClimbVault(void)
struct XBatCape;
struct XBatCape {
    void ChangeModeClimbVault(void);
    void LockBones(signed char, signed char, float, unsigned long);
};
void XBatCape::ChangeModeClimbVault(void) {
    LockBones(0, 1, 0.0f, 0);
}
