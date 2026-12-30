// @match FailedHelicopterMission__22XItemHandler_Batmobile
// 0x80122318, 64 bytes: XItemHandler_Batmobile::FailedHelicopterMission(void)
struct XItemHandler_Batmobile;
struct cRacingManager;
struct XItemHandler_Batmobile {
    void FailedHelicopterMission(void);
    char pad_0[0x7C1];
    unsigned char m_7C1;
};
struct cRacingManager {
    static cRacingManager *gp_RacingManager;
    void TriggerSuccessFailCutscene(signed char, signed char);
};
void XItemHandler_Batmobile::FailedHelicopterMission(void) {
    if (m_7C1) {
        return;
    }
    m_7C1 = 1;
    cRacingManager::gp_RacingManager->TriggerSuccessFailCutscene(0, 0);
}
