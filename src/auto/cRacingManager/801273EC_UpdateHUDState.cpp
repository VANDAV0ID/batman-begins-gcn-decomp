// @match UpdateHUDState__14cRacingManager
// 0x801273EC, 360 bytes: cRacingManager::UpdateHUDState(void)
struct XRACINGHUD;
struct cRacingManager;
struct XRACINGHUD {
    static void GameTimer_Show(signed char);
    static void Objective_SetAsChopper(void);
    static void Objective_SetBarVal(float);
    static void Objective_Show(signed char);
    static void Objective_SetAsRachel(void);
    static void Objective_SetAsCops(void);
    static void Objective_SetAs18Wheeler(void);
    static void Objective_SetAsBridgeJump(void);
    static void Objective_SetAsTunnel(void);
    static long CrashReport_IsVisible(void);
};
struct cRacingManager {
    void UpdateHUDState(void);
    char pad_0[0x110];
    signed char m_110;
    unsigned char m_111;
    unsigned char m_112;
    unsigned char m_113;
    unsigned char m_114;
    unsigned char m_115;
    unsigned char m_116;
    unsigned char m_117;
    char pad_118[0x40];
    unsigned long m_158;
};
extern "C" unsigned char currentCrashReport;
void cRacingManager::UpdateHUDState(void) {
    long v1;
    if (m_117) {
        XRACINGHUD::GameTimer_Show(m_110);
        if (m_112) {
            XRACINGHUD::Objective_SetAsChopper();
            XRACINGHUD::Objective_SetBarVal(0.0f);
            XRACINGHUD::Objective_Show(1);
            v1 = 2;
        } else {
            if (m_111) {
                XRACINGHUD::Objective_SetAsRachel();
                XRACINGHUD::Objective_SetBarVal(1.0f);
                XRACINGHUD::Objective_Show(1);
                v1 = 1;
            } else {
                if (m_113) {
                    XRACINGHUD::Objective_SetAsCops();
                    XRACINGHUD::Objective_SetBarVal(0.0f);
                    XRACINGHUD::Objective_Show(1);
                    v1 = 3;
                } else {
                    if (m_114) {
                        XRACINGHUD::Objective_SetAs18Wheeler();
                        XRACINGHUD::Objective_SetBarVal(1.0f);
                        XRACINGHUD::Objective_Show(1);
                        v1 = 4;
                    } else {
                        if (m_115) {
                            XRACINGHUD::Objective_SetAsBridgeJump();
                            XRACINGHUD::Objective_SetBarVal(0.0f);
                            XRACINGHUD::Objective_Show(1);
                            v1 = 5;
                        } else {
                            if (m_116) {
                                XRACINGHUD::Objective_SetAsTunnel();
                                XRACINGHUD::Objective_SetBarVal(0.0f);
                                XRACINGHUD::Objective_Show(1);
                                v1 = 6;
                            } else {
                                XRACINGHUD::Objective_Show(0);
                                v1 = -1;
                            }
                        }
                    }
                }
            }
        }
        m_158 = v1;
    }
    currentCrashReport = XRACINGHUD::CrashReport_IsVisible();
    m_117 = 0;
}
