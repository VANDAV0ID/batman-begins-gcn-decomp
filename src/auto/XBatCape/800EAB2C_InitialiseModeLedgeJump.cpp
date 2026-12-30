// @match InitialiseModeLedgeJump__8XBatCape
// 0x800EAB2C, 208 bytes: XBatCape::InitialiseModeLedgeJump(void)
struct XBatCape;
struct XBatCape {
    void InitialiseModeLedgeJump(void);
    void LockBones(signed char, signed char, float, unsigned long);
};
void XBatCape::InitialiseModeLedgeJump(void) {
    LockBones(1, 0, 0.4f, 0xE00002A);
    LockBones(1, 0, 0.4f, 0xE00002B);
    LockBones(1, 0, 0.4f, 0xE00002D);
    LockBones(1, 0, 0.4f, 0xE00002E);
    LockBones(1, 0, 0.4f, 0xE000078);
    LockBones(1, 0, 0.4f, 0xE000079);
}
