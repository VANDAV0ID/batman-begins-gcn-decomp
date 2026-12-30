// @match StartLevelTimer__14cRacingManageriSc
// 0x80124D40, 200 bytes: cRacingManager::StartLevelTimer(int, signed char)
struct XRACINGHUD;
struct cRacingManager;
enum eRacingHUDState { eRacingHUDState_0 };
struct XRACINGHUD {
    static void Objective_SetBarVal(float);
    static void GameTimer_Set(float);
};
struct cRacingManager {
    void StartLevelTimer(int, signed char);
    void ShowHUDState(eRacingHUDState, signed char);
    char pad_0[0xF8];
    unsigned long m_F8;
    char pad_FC[0x64];
    unsigned long m_160;
    float m_164;
    float m_168;
    unsigned char m_16C;
    unsigned char m_16D;
};
extern "C" char lbl_8034A3EC[];
void cRacingManager::StartLevelTimer(int a1, signed char a2) {
    float v1;
    unsigned long v2;
    float v3;
    float v4;
    m_160 = a1;
    m_164 = 0.0f;
    m_16D = a2;
    m_16C = 1;
    v1 = ((float *)lbl_8034A3EC)[a1];
    m_168 = v1;
    m_F8 = 0;
    if (a1 == 4) {
        m_16C = 0;
    }
    v2 = m_160;
    if (v2 == 6) {
        ShowHUDState((eRacingHUDState)1, 1);
        XRACINGHUD::Objective_SetBarVal(1.0f);
        return;
    }
    if (v2 != 2 && v2 != 4) {
        ShowHUDState((eRacingHUDState)0, 1);
    }
    v4 = m_168;
    v3 = m_164;
    XRACINGHUD::GameTimer_Set(v4 - v3);
}
