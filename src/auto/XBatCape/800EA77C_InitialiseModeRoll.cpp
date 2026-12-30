// @match InitialiseModeRoll__8XBatCape
// 0x800EA77C, 264 bytes: XBatCape::InitialiseModeRoll(void)
struct XBatCape;
struct XBatCape {
    void InitialiseModeRoll(void);
    void LockBones(signed char, signed char, float, unsigned long);
};
void XBatCape::InitialiseModeRoll(void) {
    LockBones(1, 0, 0.1f, 0xE00002A);
    LockBones(1, 0, 0.1f, 0xE00002B);
    LockBones(1, 0, 0.1f, 0xE00002D);
    LockBones(1, 0, 0.1f, 0xE00002E);
    LockBones(1, 0, 0.1f, 0xE000078);
    LockBones(1, 0, 0.1f, 0xE000079);
    LockBones(1, 0, 0.1f, 0xE00002C);
    LockBones(1, 0, 0.1f, 0xE00007A);
}
