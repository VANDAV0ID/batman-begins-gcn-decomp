// @match GameScriptStopMoving__18XItemHandler_Enemy
// 0x8002A8CC, 64 bytes: XItemHandler_Enemy::GameScriptStopMoving(void)
struct S_XItemHandler_Enemy_3E0;
struct S_v1;
struct XEnemyAI;
struct XItemHandler_Enemy;
struct S_XItemHandler_Enemy_3E0 {
    char pad_0[0x10C];
    unsigned long m_10C;
};
struct S_v1 {
    char pad_0[0x2];
    short m_2;
};
struct XEnemyAI {
    void InvertTarget(signed char);
};
struct XItemHandler_Enemy {
    void GameScriptStopMoving(void);
    char pad_0[0x3E0];
    S_XItemHandler_Enemy_3E0 *m_3E0;
};
void XItemHandler_Enemy::GameScriptStopMoving(void) {
    S_v1 *v1;
    v1 = (S_v1 *)m_3E0->m_10C;
    if (v1 == 0) {
        return;
    }
    v1->m_2 = 1027;
    ((XEnemyAI *)v1)->InvertTarget(0);
}
