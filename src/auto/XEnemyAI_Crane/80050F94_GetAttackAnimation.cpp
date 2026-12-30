// @match GetAttackAnimation__14XEnemyAI_Crane
// 0x80050F94, 56 bytes: XEnemyAI_Crane::GetAttackAnimation(void)
struct XEnemyAI;
struct XEnemyAIGeneric;
struct XEnemyAI_Crane;
struct XEnemyAI {
    void ResetAttackStage(void);
};
struct XEnemyAIGeneric {
    long GetAttackAnimation(void);
};
struct XEnemyAI_Crane {
    long GetAttackAnimation(void);
    char pad_0[0x58C];
    unsigned long m_58C;
};
long XEnemyAI_Crane::GetAttackAnimation(void) {
    if (m_58C == 1) {
        ((XEnemyAI *)this)->ResetAttackStage();
        return 74;
    }
    return ((XEnemyAIGeneric *)this)->GetAttackAnimation();
}
