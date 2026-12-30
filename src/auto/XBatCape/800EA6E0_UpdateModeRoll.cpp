// @match UpdateModeRoll__8XBatCape
// 0x800EA6E0, 156 bytes: XBatCape::UpdateModeRoll(void)
struct XBatCape;
struct XBatCape {
    void UpdateModeRoll(void);
    void LockBones(signed char, signed char, float, unsigned long);
};
void XBatCape::UpdateModeRoll(void) {
    LockBones(0, 0, 0.0f, 0xE00002C);
    LockBones(0, 0, 0.0f, 0xE00007A);
    LockBones(1, 0, 0.1f, 0xE00002C);
    LockBones(1, 0, 0.1f, 0xE00007A);
}
