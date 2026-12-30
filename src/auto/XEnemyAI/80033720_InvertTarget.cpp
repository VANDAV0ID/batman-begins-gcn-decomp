// @match InvertTarget__8XEnemyAISc
// 0x80033720, 56 bytes: XEnemyAI::InvertTarget(signed char)
struct S_XEnemyAI_14;
struct S_v1;
struct XEnemyAI;
struct S_XEnemyAI_14 {
    char pad_0[0x114];
    unsigned long m_114;
};
struct S_v1 {
    unsigned long m_0;
};
struct XEnemyAI {
    void InvertTarget(signed char);
    char pad_0[0x14];
    S_XEnemyAI_14 *m_14;
};
void XEnemyAI::InvertTarget(signed char a1) {
    S_v1 *v1;
    v1 = (S_v1 *)m_14->m_114;
    if (v1 == 0) {
        return;
    }
    if (a1) {
        v1->m_0 |= 256;
        return;
    }
    v1->m_0 &= -257;
}
