// @match GetParalysedRetreatIdleAnimation__8XEnemyAI
// 0x80032614, 20 bytes: XEnemyAI::GetParalysedRetreatIdleAnimation(void)
struct S_v1;
struct XEnemyAI;
struct S_v1 {
    char pad_0[0x11C];
    unsigned long m_11C;
};
struct XEnemyAI {
    unsigned short GetParalysedRetreatIdleAnimation(void);
    char pad_0[0x14];
    unsigned long m_14;
};
unsigned short XEnemyAI::GetParalysedRetreatIdleAnimation(void) {
    S_v1 *v1;
    unsigned long v2;
    v1 = (S_v1 *)m_14;
    v2 = v1->m_11C;
    return (unsigned short)(v2 + 193);
}
