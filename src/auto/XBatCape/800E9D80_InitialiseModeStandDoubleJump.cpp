// @match InitialiseModeStandDoubleJump__8XBatCape
// 0x800E9D80, 52 bytes: XBatCape::InitialiseModeStandDoubleJump(void)
struct XBatCape;
struct XBatCape {
    void InitialiseModeStandDoubleJump(void);
    void LockBones(signed char, signed char, float, unsigned long);
};
void XBatCape::InitialiseModeStandDoubleJump(void) {
    LockBones(1, 1, 0.05f, 0);
}
