// @match AssignID__18XItemHandler_Enemy
// 0x80024770, 72 bytes: XItemHandler_Enemy::AssignID(void)
struct S_v4;
struct XEnemyIDLookup;
struct XItemHandler_Enemy;
struct S_v4 {
    unsigned long m_0;
    XItemHandler_Enemy *m_4;
};
struct XEnemyIDLookup {
    static unsigned long m_CreationID;
};
struct XItemHandler_Enemy {
    void AssignID(void);
    static char m_IDLookup[];
    char pad_0[0x4D4];
    unsigned long m_4D4;
};
void XItemHandler_Enemy::AssignID(void) {
    unsigned long v1;
    unsigned long v2;
    unsigned long v3;
    S_v4 *v4;
    unsigned long v5;
    v1 = XEnemyIDLookup::m_CreationID;
    v2 = 128;
    v3 = v1 + 1;
    v4 = (S_v4 *)XItemHandler_Enemy::m_IDLookup;
    XEnemyIDLookup::m_CreationID = v3;
    m_4D4 = v3;
    do {
        if (v4->m_0 == -1) {
            v5 = m_4D4;
            v4->m_4 = this;
            v4->m_0 = v5;
            return;
        }
        v4 = (S_v4 *)((char *)v4 + 8);
    } while (--v2);
}
