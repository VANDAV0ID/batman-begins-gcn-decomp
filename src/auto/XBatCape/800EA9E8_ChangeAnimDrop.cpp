// @match ChangeAnimDrop__8XBatCapelSc
// 0x800EA9E8, 320 bytes: XBatCape::ChangeAnimDrop(long, signed char)
struct XBatCape;
struct XBatCape {
    void ChangeAnimDrop(long, signed char);
    void LockBones(signed char, signed char, float, unsigned long);
    char pad_0[0xA48];
    unsigned long m_A48;
};
void XBatCape::ChangeAnimDrop(long a1, signed char a2) {
    unsigned long v1;
    if (a2 == 0) {
        v1 = m_A48;
        if (v1 == 0x9000017 || v1 == 0x900029E) {
            LockBones(0, 1, 0.0f, 0);
        }
    }
    if (a1 != 0x9000017 && a1 != 0x900029E) {
        return;
    }
    LockBones(1, 0, 0.1f, 0xE00002A);
    LockBones(1, 0, 0.1f, 0xE00002B);
    LockBones(1, 0, 0.1f, 0xE00002D);
    LockBones(1, 0, 0.1f, 0xE00002E);
    LockBones(1, 0, 0.1f, 0xE000078);
    LockBones(1, 0, 0.1f, 0xE000079);
}
