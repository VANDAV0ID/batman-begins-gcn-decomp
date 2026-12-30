// @match InitialiseModeLadderTop__8XBatCape
// 0x800EA5C0, 208 bytes: XBatCape::InitialiseModeLadderTop(void)
struct XBatCape;
struct XBatCape {
    void InitialiseModeLadderTop(void);
    void LockBones(signed char, signed char, float, unsigned long);
};
void XBatCape::InitialiseModeLadderTop(void) {
    LockBones(1, 0, 4.0f, 0xE00002A);
    LockBones(1, 0, 4.0f, 0xE00002B);
    LockBones(1, 0, 4.0f, 0xE00002D);
    LockBones(1, 0, 4.0f, 0xE00002E);
    LockBones(1, 0, 4.0f, 0xE000078);
    LockBones(1, 0, 4.0f, 0xE000079);
}
