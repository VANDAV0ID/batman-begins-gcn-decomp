// @match ChangeModeClimbTop__8XBatCape
// 0x800EADD4, 52 bytes: XBatCape::ChangeModeClimbTop(void)
struct XBatCape;
struct XBatCape {
    void ChangeModeClimbTop(void);
    void LockBones(signed char, signed char, float, unsigned long);
};
void XBatCape::ChangeModeClimbTop(void) {
    LockBones(0, 1, 0.0f, 0);
}
