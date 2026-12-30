// @match GetAlternateAttackAnimation__8XEnemyAI
// 0x80031D44, 48 bytes: XEnemyAI::GetAlternateAttackAnimation(void)
struct S_XEnemyAI_14;
struct XEnemyAI;
struct XItemHandler_Enemy;
struct S_XEnemyAI_14 {
    char pad_0[0x108];
    XItemHandler_Enemy *m_108;
};
struct XEnemyAI {
    void GetAlternateAttackAnimation(void);
    char pad_0[0x14];
    S_XEnemyAI_14 *m_14;
    char pad_18[0x57D];
    unsigned char m_595;
};
struct XItemHandler_Enemy {
    void GetAlternateAttackAnimation(void);
};
void XEnemyAI::GetAlternateAttackAnimation(void) {
    m_595 = 0;
    m_14->m_108->GetAlternateAttackAnimation();
}
