// @match GetHitDefendAnimation__8XEnemyAI
// 0x80032508, 88 bytes: XEnemyAI::GetHitDefendAnimation(void)
struct S_XEnemyAI_4D0;
struct XEnemyAI;
struct S_XEnemyAI_4D0 {
    unsigned long m_0;
};
struct XEnemyAI {
    long GetHitDefendAnimation(void);
    char pad_0[0x53];
    unsigned char m_53;
    char pad_54[0x47C];
    S_XEnemyAI_4D0 *m_4D0;
    char pad_4D4[0xC];
    float m_4E0;
};
long XEnemyAI::GetHitDefendAnimation(void) {
    long v1;
    v1 = 1;
    if ((m_4D0->m_0 & 0x20000000) == 0) {
        v1 = 0;
    }
    if (v1 != 0 && m_4E0 == 0.0f) {
        m_4E0 = 2.0f;
    }
    if (m_53 == 2) {
        return 224;
    }
    return 227;
}
