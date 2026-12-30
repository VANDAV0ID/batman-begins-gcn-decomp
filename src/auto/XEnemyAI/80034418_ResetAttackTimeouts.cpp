// @match ResetAttackTimeouts__8XEnemyAI
// 0x80034418, 20 bytes: XEnemyAI::ResetAttackTimeouts(void)
struct XEnemyAI;
struct XEnemyAI {
    void ResetAttackTimeouts(void);
    char pad_0[0x34];
    float m_34;
    float m_38;
};
void XEnemyAI::ResetAttackTimeouts(void) {
    m_34 = 0.0f;
    m_38 = 0.0f;
}
