// @match GameScriptSetPath__18XItemHandler_EnemyUlUl
// 0x8002A668, 48 bytes: XItemHandler_Enemy::GameScriptSetPath(unsigned long, unsigned long)
struct S_XItemHandler_Enemy_3E0;
struct XEnemyMobility;
struct XItemHandler_Enemy;
struct S_XItemHandler_Enemy_3E0 {
    char pad_0[0x114];
    unsigned long m_114;
};
struct XEnemyMobility {
    void SetPath(unsigned long, unsigned long);
};
struct XItemHandler_Enemy {
    void GameScriptSetPath(unsigned long, unsigned long);
    char pad_0[0x3E0];
    S_XItemHandler_Enemy_3E0 *m_3E0;
};
void XItemHandler_Enemy::GameScriptSetPath(unsigned long a1, unsigned long a2) {
    XEnemyMobility *v1;
    v1 = (XEnemyMobility *)m_3E0->m_114;
    if (v1 == 0) {
        return;
    }
    v1->SetPath(a1, a2);
}
