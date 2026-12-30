// @match GetUnblockableAttackAnimation__8XEnemyAIUl
// 0x80032628, 48 bytes: XEnemyAI::GetUnblockableAttackAnimation(unsigned long)
struct XEnemyAI;
struct XEnemyAI {
    long GetUnblockableAttackAnimation(unsigned long);
};
long XEnemyAI::GetUnblockableAttackAnimation(unsigned long a1) {
    switch (a1) {
    case 0:
        return 135;
    case 1:
    default:
        return 154;
    case 2:
        return 172;
    }
}
