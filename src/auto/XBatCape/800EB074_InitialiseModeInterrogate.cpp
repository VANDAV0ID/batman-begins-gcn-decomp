// @match InitialiseModeInterrogate__8XBatCape
// 0x800EB074, 208 bytes: XBatCape::InitialiseModeInterrogate(void)
struct XBatCape;
struct XBatCape {
    void InitialiseModeInterrogate(void);
    void LockBones(signed char, signed char, float, unsigned long);
};
void XBatCape::InitialiseModeInterrogate(void) {
    LockBones(1, 0, -0.3f, 0xE00002A);
    LockBones(1, 0, -0.3f, 0xE00002B);
    LockBones(1, 0, -0.3f, 0xE00002D);
    LockBones(1, 0, -0.3f, 0xE00002E);
    LockBones(1, 0, -0.3f, 0xE000078);
    LockBones(1, 0, -0.3f, 0xE000079);
}
