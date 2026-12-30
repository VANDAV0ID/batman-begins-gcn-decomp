// @match GetRecoverAnimation__8XEnemyAI
// 0x80032560, 32 bytes: XEnemyAI::GetRecoverAnimation(void)
struct S_XEnemyAI_4CC;
struct XEnemyAI;
struct S_XEnemyAI_4CC {
    char pad_0[0x8];
    signed char m_8;
};
struct XEnemyAI {
    long GetRecoverAnimation(void);
    char pad_0[0x4CC];
    S_XEnemyAI_4CC *m_4CC;
};
long XEnemyAI::GetRecoverAnimation(void) {
    if (m_4CC->m_8 <= 1) {
        return 104;
    }
    return 103;
}
