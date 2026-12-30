// @match InitSetLevel__23XTrigger_OB_RacingState
// 0x8018E7F0, 248 bytes: XTrigger_OB_RacingState::InitSetLevel(void)
struct XTrigger_OB_RacingState;
struct cRacingManager;
struct XTrigger_OB_RacingState {
    void InitSetLevel(void);
    char pad_0[0x80];
    unsigned long m_80;
};
struct cRacingManager {
    static cRacingManager *gp_RacingManager;
    void CreateLevelBarrier(int);
};
extern "C" unsigned long gCurrentMap_GeoHash;
void XTrigger_OB_RacingState::InitSetLevel(void) {
    unsigned long v1;
    v1 = m_80;
    if ((v1 & 64)) {
        if (gCurrentMap_GeoHash != 0x1920007) {
            return;
        }
        cRacingManager::gp_RacingManager->CreateLevelBarrier(1);
        return;
    }
    if ((v1 & 16)) {
        if (gCurrentMap_GeoHash != 0x1920006) {
            return;
        }
        cRacingManager::gp_RacingManager->CreateLevelBarrier(2);
        return;
    }
    if ((v1 & 256)) {
        if (gCurrentMap_GeoHash != 0x1920002) {
            return;
        }
        cRacingManager::gp_RacingManager->CreateLevelBarrier(4);
        return;
    }
    if ((v1 & 512)) {
        if (gCurrentMap_GeoHash != 0x1920003) {
            return;
        }
        cRacingManager::gp_RacingManager->CreateLevelBarrier(5);
        return;
    }
    if ((v1 & 1024) == 0) {
        return;
    }
    if (gCurrentMap_GeoHash != 0x1920005) {
        return;
    }
    cRacingManager::gp_RacingManager->CreateLevelBarrier(6);
}
