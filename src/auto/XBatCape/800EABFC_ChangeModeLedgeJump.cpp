// @match ChangeModeLedgeJump__8XBatCape
// 0x800EABFC, 52 bytes: XBatCape::ChangeModeLedgeJump(void)
struct XBatCape;
struct XBatCape {
    void ChangeModeLedgeJump(void);
    void LockBones(signed char, signed char, float, unsigned long);
};
void XBatCape::ChangeModeLedgeJump(void) {
    LockBones(0, 1, 0.0f, 0);
}
