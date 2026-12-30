// @match GetInterrogatable__19XEnemyInterrogation
// 0x8003EDB8, 52 bytes: XEnemyInterrogation::GetInterrogatable(void)
struct S_XEnemyInterrogation_0;
struct S_XEnemyInterrogation_0_14;
struct S_XEnemyInterrogation_0_14_0;
struct S_XEnemyInterrogation_0_14_0_14C;
struct XEnemyInterrogation;
struct S_XEnemyInterrogation_0 {
    char pad_0[0x14];
    S_XEnemyInterrogation_0_14 *m_14;
};
struct S_XEnemyInterrogation_0_14 {
    S_XEnemyInterrogation_0_14_0 *m_0;
};
struct S_XEnemyInterrogation_0_14_0 {
    char pad_0[0x14C];
    S_XEnemyInterrogation_0_14_0_14C *m_14C;
};
struct S_XEnemyInterrogation_0_14_0_14C {
    char pad_0[0x448];
    signed char m_448;
};
struct XEnemyInterrogation {
    signed char GetInterrogatable(void);
    S_XEnemyInterrogation_0 *m_0;
    char pad_4[0x3];
    signed char m_7;
};
signed char XEnemyInterrogation::GetInterrogatable(void) {
    if (m_0->m_14->m_0->m_14C->m_448 > 0) {
        return m_7;
    }
    return 0;
}
