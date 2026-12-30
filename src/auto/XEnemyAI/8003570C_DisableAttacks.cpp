// @match DisableAttacks__8XEnemyAISc
// 0x8003570C, 28 bytes: XEnemyAI::DisableAttacks(signed char)
struct XAICombatManager;
struct XEnemyAI;
struct XAICombatManager {
    static float m_gIntervalTimeOut;
};
struct XEnemyAI {
    static void DisableAttacks(signed char);
    static unsigned char m_gDisableAttacks;
};
void XEnemyAI::DisableAttacks(signed char a1) {
    if (a1 == 0) {
        XAICombatManager::m_gIntervalTimeOut = 1.0f;
    }
    XEnemyAI::m_gDisableAttacks = a1;
}
