// @match GetAnimDepth__18XItemHandler_EnemyScUl
// 0x8002B180, 72 bytes: XItemHandler_Enemy::GetAnimDepth(signed char, unsigned long)
struct S_XItemHandler_Enemy_3E0;
struct S_XItemHandler_Enemy_3E0_0;
struct XItemHandler_Enemy;
struct S_XItemHandler_Enemy_3E0 {
    S_XItemHandler_Enemy_3E0_0 *m_0;
};
struct S_XItemHandler_Enemy_3E0_0 {
    char pad_0[0x144];
    unsigned long m_144;
};
struct XItemHandler_Enemy {
    float GetAnimDepth(signed char, unsigned long);
    char pad_0[0x3E0];
    S_XItemHandler_Enemy_3E0 *m_3E0;
    char pad_3E4[0x104];
    float m_4E8;
};
float XItemHandler_Enemy::GetAnimDepth(signed char a1, unsigned long a2) {
    if ((a1 != 0 && m_3E0->m_0->m_144 != 0) && *(unsigned long *)((a2 << 5) + m_3E0->m_0->m_144 + 304) != 0) {
        return *(float *)*(unsigned long *)(*(unsigned long *)((a2 << 5) + m_3E0->m_0->m_144 + 304) + 96);
    }
    return m_4E8;
}
