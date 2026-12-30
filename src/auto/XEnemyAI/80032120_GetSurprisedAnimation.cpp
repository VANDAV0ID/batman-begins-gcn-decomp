// @match GetSurprisedAnimation__8XEnemyAI
// 0x80032120, 24 bytes: XEnemyAI::GetSurprisedAnimation(void)
struct XEnemyAI;
struct XEnemyAI {
    long GetSurprisedAnimation(void);
    char pad_0[0x504];
    unsigned long m_504;
};
long XEnemyAI::GetSurprisedAnimation(void) {
    if (m_504 == 1) {
        return 81;
    }
    return 80;
}
