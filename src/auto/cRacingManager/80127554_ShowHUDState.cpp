// @match ShowHUDState__14cRacingManager15eRacingHUDStateSc
// 0x80127554, 136 bytes: cRacingManager::ShowHUDState(eRacingHUDState, signed char)
struct cRacingManager;
enum eRacingHUDState { eRacingHUDState_0 };
struct cRacingManager {
    void ShowHUDState(eRacingHUDState, signed char);
    char pad_0[0x110];
    unsigned char m_110;
    unsigned char m_111;
    unsigned char m_112;
    unsigned char m_113;
    unsigned char m_114;
    unsigned char m_115;
    unsigned char m_116;
    unsigned char m_117;
};
void cRacingManager::ShowHUDState(eRacingHUDState a1, signed char a2) {
    m_117 = 1;
    switch (a1) {
    case 0:
        m_110 = a2;
        return;
    case 1:
        m_111 = a2;
        return;
    case 2:
        m_112 = a2;
        return;
    case 3:
        m_113 = a2;
        return;
    case 4:
        m_114 = a2;
        return;
    case 5:
        m_115 = a2;
        return;
    case 6:
        m_116 = a2;
        return;
    }
    m_117 = 0;
}
