// @match CreateObject__23XTrigger_OB_RachelTimer
// 0x8018F48C, 36 bytes: XTrigger_OB_RachelTimer::CreateObject(void)
struct XTrigger_OB_RachelTimer;
struct cRacingManager;
struct XTrigger_OB_RachelTimer {
    void CreateObject(void);
};
struct cRacingManager {
    static cRacingManager *gp_RacingManager;
    void StartRachelTimer(void);
};
void XTrigger_OB_RachelTimer::CreateObject(void) {
    cRacingManager::gp_RacingManager->StartRachelTimer();
}
