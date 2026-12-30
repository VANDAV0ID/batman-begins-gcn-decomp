// @match ChangeAnimIdle__8XBatCapelSc
// 0x800EAF74, 140 bytes: XBatCape::ChangeAnimIdle(long, signed char)
struct XBatCape;
struct XBatCape {
    void ChangeAnimIdle(long, signed char);
    void LockBones(signed char, signed char, float, unsigned long);
    char pad_0[0xA48];
    unsigned long m_A48;
};
void XBatCape::ChangeAnimIdle(long a1, signed char a2) {
    if (a2 == 0 && m_A48 == 0x9000230) {
        LockBones(0, 1, 0.0f, 0);
    }
    if (a1 != 0x9000230) {
        return;
    }
    LockBones(1, 1, 1.0f, 0);
}
