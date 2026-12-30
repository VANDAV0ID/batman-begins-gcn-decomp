// @match AnimForcesUpdate__8XEnemyAI
// 0x8003434C, 20 bytes: XEnemyAI::AnimForcesUpdate(void)
struct S_XEnemyAI_14;
struct S_XEnemyAI_14_108;
struct XEnemyAI;
struct S_XEnemyAI_14 {
    char pad_0[0x108];
    S_XEnemyAI_14_108 *m_108;
};
struct S_XEnemyAI_14_108 {
    char pad_0[0x515];
    signed char m_515;
};
struct XEnemyAI {
    signed char AnimForcesUpdate(void);
    char pad_0[0x14];
    S_XEnemyAI_14 *m_14;
};
signed char XEnemyAI::AnimForcesUpdate(void) {
    return m_14->m_108->m_515;
}
