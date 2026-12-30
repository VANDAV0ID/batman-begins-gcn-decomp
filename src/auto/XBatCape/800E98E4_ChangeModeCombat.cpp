// @match ChangeModeCombat__8XBatCape
// 0x800E98E4, 32 bytes: XBatCape::ChangeModeCombat(void)
struct XBatCape;
struct XBatCape {
    void ChangeModeCombat(void);
    void RemoveCurrentCombatModeChanges(void);
};
void XBatCape::ChangeModeCombat(void) {
    RemoveCurrentCombatModeChanges();
}
