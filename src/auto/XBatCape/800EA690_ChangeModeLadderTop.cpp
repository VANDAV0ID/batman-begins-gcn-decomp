// @match ChangeModeLadderTop__8XBatCape
// 0x800EA690, 52 bytes: XBatCape::ChangeModeLadderTop(void)
struct XBatCape;
struct XBatCape {
    void ChangeModeLadderTop(void);
    void LockBones(signed char, signed char, float, unsigned long);
};
void XBatCape::ChangeModeLadderTop(void) {
    LockBones(0, 1, 0.0f, 0);
}
