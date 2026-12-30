// @match GameScriptGetPath__18XItemHandler_Enemy
// 0x8002A698, 68 bytes: XItemHandler_Enemy::GameScriptGetPath(void)
struct S_XItemHandler_Enemy_3E0;
struct S_v2;
struct XEnemyMobility;
struct XItemHandler_Enemy;
struct S_XItemHandler_Enemy_3E0 {
    char pad_0[0x114];
    unsigned long m_114;
};
struct S_v2 {
    unsigned long m_0;
};
struct XEnemyMobility {
    long GetPath(void);
};
struct XItemHandler_Enemy {
    unsigned long GameScriptGetPath(void);
    char pad_0[0x3E0];
    S_XItemHandler_Enemy_3E0 *m_3E0;
};
unsigned long XItemHandler_Enemy::GameScriptGetPath(void) {
    XEnemyMobility *v1;
    S_v2 *v2;
    v1 = (XEnemyMobility *)m_3E0->m_114;
    if (v1) {
        v2 = (S_v2 *)v1->GetPath();
        if (v2) {
            return v2->m_0;
        }
    }
    return 0;
}
