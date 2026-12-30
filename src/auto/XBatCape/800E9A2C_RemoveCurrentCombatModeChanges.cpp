// @match RemoveCurrentCombatModeChanges__8XBatCape
// 0x800E9A2C, 104 bytes: XBatCape::RemoveCurrentCombatModeChanges(void)
struct XBatCape;
struct XBatCape {
    void RemoveCurrentCombatModeChanges(void);
    void LockBones(signed char, signed char, float, unsigned long);
    char pad_0[0xA50];
    unsigned long m_A50;
};
void XBatCape::RemoveCurrentCombatModeChanges(void) {
    unsigned long v1;
    v1 = m_A50;
    if (v1 != 1) {
        if ((long)v1 <= 1) {
            return;
        }
        if (v1 != 2) {
            return;
        }
        LockBones(0, 1, 0.0f, 0);
        return;
    }
    LockBones(0, 1, 0.0f, 0);
}
