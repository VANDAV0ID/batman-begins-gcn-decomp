// @match ChangeModeWallSneak__8XBatCapel
// 0x800EA440, 80 bytes: XBatCape::ChangeModeWallSneak(long)
struct XBatCape;
struct XBatCape {
    static void ChangeModeWallSneak(long);
    void LockBones(signed char, signed char, float, unsigned long);
    void SetCurrentCapeCollision(unsigned long);
};
void XBatCape::ChangeModeWallSneak(long a1) {
    ((XBatCape *)a1)->LockBones(0, 1, 0.0f, 0);
    ((XBatCape *)a1)->SetCurrentCapeCollision(0x100000B3);
}
