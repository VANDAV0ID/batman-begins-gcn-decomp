// @match ResetAttackStage__8XEnemyAI
// 0x8003580C, 16 bytes: XEnemyAI::ResetAttackStage(void)
struct XEnemyAI;
struct XEnemyAI {
    void ResetAttackStage(void);
    char pad_0[0x58C];
    unsigned long m_58C;
    unsigned long m_590;
};
void XEnemyAI::ResetAttackStage(void) {
    m_58C = 0;
    m_590 = 0;
}
