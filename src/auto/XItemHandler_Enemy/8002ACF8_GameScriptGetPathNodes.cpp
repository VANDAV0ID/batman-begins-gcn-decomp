// @match GameScriptGetPathNodes__18XItemHandler_Enemy
// 0x8002ACF8, 60 bytes: XItemHandler_Enemy::GameScriptGetPathNodes(void)
struct S_XItemHandler_Enemy_3E0;
struct S_ret_80036310;
struct XEnemyMobility;
struct XItemHandler_Enemy;
struct S_XItemHandler_Enemy_3E0 {
    char pad_0[0x114];
    unsigned long m_114;
};
struct S_ret_80036310 {
    char pad_0[0x48];
    unsigned long m_48;
};
struct XEnemyMobility {
    S_ret_80036310 *GetPath(void);
};
struct XItemHandler_Enemy {
    unsigned long GameScriptGetPathNodes(void);
    char pad_0[0x3E0];
    S_XItemHandler_Enemy_3E0 *m_3E0;
};
unsigned long XItemHandler_Enemy::GameScriptGetPathNodes(void) {
    XEnemyMobility *v1;
    v1 = (XEnemyMobility *)m_3E0->m_114;
    if (v1 == 0) {
        return 0;
    }
    return v1->GetPath()->m_48;
}
