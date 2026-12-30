// @match UnHideAll__14cRacingManagerSc
// 0x80128360, 72 bytes: cRacingManager::UnHideAll(signed char)
struct cRacingManager;
struct cRacingManager {
    void UnHideAll(signed char);
    void UnHideBatmobile(signed char);
    void UnHideDroneChaseCars(void);
    char pad_0[0x16F];
    unsigned char m_16F;
};
void cRacingManager::UnHideAll(signed char a1) {
    if (a1) {
        UnHideBatmobile(1);
    }
    UnHideDroneChaseCars();
    m_16F = 0;
}
