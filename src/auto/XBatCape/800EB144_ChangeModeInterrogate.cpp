// @match ChangeModeInterrogate__8XBatCape
// 0x800EB144, 52 bytes: XBatCape::ChangeModeInterrogate(void)
struct XBatCape;
struct XBatCape {
    void ChangeModeInterrogate(void);
    void LockBones(signed char, signed char, float, unsigned long);
};
void XBatCape::ChangeModeInterrogate(void) {
    LockBones(0, 1, 0.0f, 0);
}
