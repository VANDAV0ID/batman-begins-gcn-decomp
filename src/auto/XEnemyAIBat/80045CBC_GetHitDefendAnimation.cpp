// @match GetHitDefendAnimation__11XEnemyAIBat
// 0x80045CBC, 156 bytes: XEnemyAIBat::GetHitDefendAnimation(void)
struct S_XEnemyAIBat_4D0;
struct XEnemyAI;
struct XEnemyAIBat;
struct S_XEnemyAIBat_4D0 {
    unsigned long m_0;
};
struct XEnemyAI {
    long GetHitDefendAnimation(void);
};
struct XEnemyAIBat {
    long GetHitDefendAnimation(void);
    char pad_0[0x53];
    unsigned char m_53;
    char pad_54[0x47C];
    S_XEnemyAIBat_4D0 *m_4D0;
    char pad_4D4[0xC];
    float m_4E0;
    char pad_4E4[0x104];
    unsigned char m_5E8;
};
long XEnemyAIBat::GetHitDefendAnimation(void) {
    long v1;
    unsigned long v2;
    long v3;
    if (m_5E8) {
        v1 = 1;
        v2 = m_4D0->m_0;
        if ((v2 & 0x80000000) == 0) {
            v1 = 0;
        }
        if (v1 == 0) {
            goto L5;
        }
    }
    return ((XEnemyAI *)this)->GetHitDefendAnimation();
L5:;
    v3 = 1;
    if ((v2 & 0x20000000) == 0) {
        v3 = 0;
    }
    if (v3 != 0 && m_4E0 == 0.0f) {
        m_4E0 = 2.0f;
    }
    if (m_53 == 2) {
        return 225;
    }
    return 228;
}
