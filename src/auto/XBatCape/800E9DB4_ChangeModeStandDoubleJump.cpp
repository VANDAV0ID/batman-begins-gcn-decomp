// @match ChangeModeStandDoubleJump__8XBatCape
// 0x800E9DB4, 52 bytes: XBatCape::ChangeModeStandDoubleJump(void)
struct XBatCape;
struct XBatCape {
    void ChangeModeStandDoubleJump(void);
    void LockBones(signed char, signed char, float, unsigned long);
};
void XBatCape::ChangeModeStandDoubleJump(void) {
    LockBones(0, 1, 0.0f, 0);
}
