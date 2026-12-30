// @match GetReactionAnimation__8XEnemyAIUl
// 0x80032658, 72 bytes: XEnemyAI::GetReactionAnimation(unsigned long)
struct S_v1;
struct S_v3;
struct XEnemyAI;
struct S_v1 {
    char pad_0[0x11C];
    unsigned long m_11C;
};
struct S_v3 {
    char pad_0[0x11C];
    unsigned long m_11C;
};
struct XEnemyAI {
    unsigned short GetReactionAnimation(unsigned long);
    char pad_0[0x14];
    unsigned long m_14;
};
unsigned short XEnemyAI::GetReactionAnimation(unsigned long a1) {
    S_v1 *v1;
    unsigned long v2;
    S_v3 *v3;
    unsigned long v4;
    switch (a1) {
    case 0:
        v1 = (S_v1 *)m_14;
        v2 = v1->m_11C;
        return (unsigned short)(v2 + 251);
    case 1:
    default:
        v3 = (S_v3 *)m_14;
        v4 = v3->m_11C;
        return (unsigned short)(v4 + 254);
    case 2:
        return 257;
    }
}
