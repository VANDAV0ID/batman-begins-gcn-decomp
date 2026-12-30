// @match GetTalkAnimation__8XEnemyAI
// 0x80031D74, 40 bytes: XEnemyAI::GetTalkAnimation(void)
struct S_XEnemyAI_14;
struct XEnemyAI;
struct XItemHandler_Enemy;
struct S_XEnemyAI_14 {
    char pad_0[0x108];
    XItemHandler_Enemy *m_108;
};
struct XEnemyAI {
    void GetTalkAnimation(void);
    char pad_0[0x14];
    S_XEnemyAI_14 *m_14;
};
struct XItemHandler_Enemy {
    void GetTalkAnimation(void);
};
void XEnemyAI::GetTalkAnimation(void) {
    m_14->m_108->GetTalkAnimation();
}
