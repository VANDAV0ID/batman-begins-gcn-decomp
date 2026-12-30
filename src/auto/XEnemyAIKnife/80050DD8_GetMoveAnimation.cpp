// @match GetMoveAnimation__13XEnemyAIKnife
// 0x80050DD8, 100 bytes: XEnemyAIKnife::GetMoveAnimation(void)
struct S_XEnemyAIKnife_4D0;
struct XEnemyAI;
struct XEnemyAIKnife;
struct S_XEnemyAIKnife_4D0 {
    unsigned long m_0;
};
struct XEnemyAI {
    long GetMoveAnimation(void);
};
struct XEnemyAIKnife {
    long GetMoveAnimation(void);
    char pad_0[0x4D0];
    S_XEnemyAIKnife_4D0 *m_4D0;
    char pad_4D4[0x30];
    unsigned long m_504;
    char pad_508[0xE0];
    unsigned char m_5E8;
};
long XEnemyAIKnife::GetMoveAnimation(void) {
    long v1;
    if (m_5E8) {
        v1 = 1;
        if ((m_4D0->m_0 & 0x80000000) == 0) {
            v1 = 0;
        }
        if (v1 == 0) {
            goto L5;
        }
    }
    return ((XEnemyAI *)this)->GetMoveAnimation();
L5:;
    if (m_504 == 2) {
        return 183;
    }
    return 218;
}
