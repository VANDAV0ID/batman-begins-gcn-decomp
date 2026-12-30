// @match GetAlternateAttackAnimation__11XEnemyAIGun
// 0x80048FF4, 152 bytes: XEnemyAIGun::GetAlternateAttackAnimation(void)
struct EXRandClass;
struct S_v1;
struct XEnemyAI;
struct XEnemyAIGun;
struct EXRandClass {
    long Rand32(void);
};
struct S_v1 {
    unsigned long m_0;
};
struct XEnemyAI {
    long GetAlternateAttackAnimation(void);
};
struct XEnemyAIGun {
    long GetAlternateAttackAnimation(void);
    char pad_0[0x34];
    float m_34;
    char pad_38[0x498];
    unsigned long m_4D0;
    char pad_4D4[0x114];
    unsigned char m_5E8;
    char pad_5E9[0x6B];
    unsigned long m_654;
    float m_658;
};
extern "C" char g_EXRandClass;
long XEnemyAIGun::GetAlternateAttackAnimation(void) {
    S_v1 *v1;
    long v2;
    unsigned long v3;
    if (m_5E8) {
        v1 = (S_v1 *)m_4D0;
        v2 = 1;
        if ((v1->m_0 & 0x80000000) == 0) {
            v2 = 0;
        }
        if (v2 == 0) {
            goto L5;
        }
    }
    return ((XEnemyAI *)this)->GetAlternateAttackAnimation();
L5:;
    m_658 = 5.0f;
    v3 = m_654 + 1;
    m_654 = v3;
    if (v3 > 2) {
        m_34 = 0.0f;
        v1->m_0 &= 0xFFFBFFFF;
    }
    return (((EXRandClass *)(char *)&g_EXRandClass)->Rand32() & 1) + 261;
}
