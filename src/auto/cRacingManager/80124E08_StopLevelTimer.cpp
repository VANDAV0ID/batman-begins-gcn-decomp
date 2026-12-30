// @match StopLevelTimer__14cRacingManager
// 0x80124E08, 124 bytes: cRacingManager::StopLevelTimer(void)
struct cRacingManager;
enum eRacingHUDState { eRacingHUDState_0 };
struct cRacingManager {
    void StopLevelTimer(void);
    void ShowHUDState(eRacingHUDState, signed char);
    char pad_0[0x16C];
    unsigned char m_16C;
};
void cRacingManager::StopLevelTimer(void) {
    ShowHUDState((eRacingHUDState)0, 0);
    ShowHUDState((eRacingHUDState)1, 0);
    ShowHUDState((eRacingHUDState)2, 0);
    ShowHUDState((eRacingHUDState)3, 0);
    ShowHUDState((eRacingHUDState)4, 0);
    m_16C = 0;
}
