// @match FindContactHeirachy__11EX6DManager
// 0x802699D0, 60 bytes: EX6DManager::FindContactHeirachy(void)
struct EX6DManager;
struct EX6DManager {
    void FindContactHeirachy(void);
    void ResetAllContactGroups(void);
    void FindContactGroups(void);
    void FindLevels(void);
};
void EX6DManager::FindContactHeirachy(void) {
    ResetAllContactGroups();
    FindContactGroups();
    FindLevels();
}
