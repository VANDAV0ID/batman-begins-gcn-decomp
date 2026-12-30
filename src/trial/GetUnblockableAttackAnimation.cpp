// @match GetUnblockableAttackAnimation__8XEnemyAIUl
class XEnemyAI { public: unsigned long GetUnblockableAttackAnimation(unsigned long n); };
unsigned long XEnemyAI::GetUnblockableAttackAnimation(unsigned long n) {
    switch (n) { case 0: return 135; case 1: default: return 154; case 2: return 172; }
}
