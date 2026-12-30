// @match UnAssignID__18XItemHandler_Enemy
// 0x800247B8, 108 bytes: XItemHandler_Enemy::UnAssignID(void)
struct S_v1;
struct XEnemyIDLookup;
struct XItemHandler_Enemy;
struct S_v1 {
    unsigned long m_0;
    unsigned long m_4;
};
struct XEnemyIDLookup {
    void Clear(void);
};
struct XItemHandler_Enemy {
    void UnAssignID(void);
    static char m_IDLookup[];
    char pad_0[0x4D4];
    unsigned long m_4D4;
};
void XItemHandler_Enemy::UnAssignID(void) {
    S_v1 *v1;
    char *v2;
    v1 = (S_v1 *)XItemHandler_Enemy::m_IDLookup;
    v2 = (char *)v1 + 1016;
    do {
        if (v1->m_0 == m_4D4 && (long)v1->m_4 == (long)this) {
            ((XEnemyIDLookup *)v1)->Clear();
            m_4D4 = -1;
            return;
        }
        v1 = (S_v1 *)((char *)v1 + 8);
    } while ((char *)v1 <= (char *)v2);
}
