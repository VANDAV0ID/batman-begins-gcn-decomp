// @match InitialiseModeCombatJump__8XBatCape
// 0x800E951C, 208 bytes: XBatCape::InitialiseModeCombatJump(void)
struct XBatCape;
struct XBatCape {
    void InitialiseModeCombatJump(void);
    void LockBones(signed char, signed char, float, unsigned long);
};
void XBatCape::InitialiseModeCombatJump(void) {
    LockBones(1, 0, 0.5f, 0xE00002A);
    LockBones(1, 0, 0.5f, 0xE00002B);
    LockBones(1, 0, 0.5f, 0xE00002D);
    LockBones(1, 0, 0.5f, 0xE00002E);
    LockBones(1, 0, 0.5f, 0xE000078);
    LockBones(1, 0, 0.5f, 0xE000079);
}
