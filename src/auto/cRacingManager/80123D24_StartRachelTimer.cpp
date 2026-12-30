// @match StartRachelTimer__14cRacingManager
// 0x80123D24, 80 bytes: cRacingManager::StartRachelTimer(void)
struct XRACINGHUD;
struct cRacingManager;
enum eRacingHUDState { eRacingHUDState_0 };
struct XRACINGHUD {
    static void Objective_SetBarVal(float);
};
struct cRacingManager {
    void StartRachelTimer(void);
    void ShowHUDState(eRacingHUDState, signed char);
    char pad_0[0x59];
    unsigned char m_59;
    char pad_5A[0x2];
    float m_5C;
};
void cRacingManager::StartRachelTimer(void) {
    m_5C = 1.0f;
    ShowHUDState((eRacingHUDState)1, 1);
    XRACINGHUD::Objective_SetBarVal(m_5C);
    m_59 = 1;
}
