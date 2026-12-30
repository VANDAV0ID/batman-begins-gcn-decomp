// @match ChangeModeSlamLand__8XBatCape
// 0x800EAEEC, 52 bytes: XBatCape::ChangeModeSlamLand(void)
struct XBatCape;
struct XBatCape {
    void ChangeModeSlamLand(void);
    void LockBones(signed char, signed char, float, unsigned long);
};
void XBatCape::ChangeModeSlamLand(void) {
    LockBones(0, 1, 0.0f, 0);
}
