// @match UpdateModeClimbTop__8XBatCape
// 0x800EAC30, 212 bytes: XBatCape::UpdateModeClimbTop(void)
struct XBatCape;
struct XBatCape {
    void UpdateModeClimbTop(void);
    void LockBones(signed char, signed char, float, unsigned long);
};
void XBatCape::UpdateModeClimbTop(void) {
    LockBones(0, 0, 0.0f, 0xE00002B);
    LockBones(0, 0, 0.0f, 0xE00002E);
    LockBones(0, 0, 0.0f, 0xE000079);
    LockBones(1, 0, 0.4f, 0xE00002B);
    LockBones(1, 0, 0.4f, 0xE00002E);
    LockBones(1, 0, 0.4f, 0xE000079);
}
