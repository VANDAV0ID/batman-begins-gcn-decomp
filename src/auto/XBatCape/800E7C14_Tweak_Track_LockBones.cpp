// @match Tweak_Track_LockBones__8XBatCapef
// 0x800E7C14, 212 bytes: XBatCape::Tweak_Track_LockBones(float)
struct XBatCape;
struct XBatCape {
    void Tweak_Track_LockBones(float);
    void LockBones(signed char, signed char, float, unsigned long);
};
void XBatCape::Tweak_Track_LockBones(float a1) {
    LockBones(1, 0, a1, 0xE00002A);
    LockBones(1, 0, a1, 0xE00002B);
    LockBones(1, 0, a1, 0xE00002D);
    LockBones(1, 0, a1, 0xE00002E);
    LockBones(1, 0, a1, 0xE000078);
    LockBones(1, 0, a1, 0xE000079);
}
