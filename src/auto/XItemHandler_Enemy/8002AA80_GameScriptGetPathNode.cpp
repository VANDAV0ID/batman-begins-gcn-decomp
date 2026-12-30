// @match GameScriptGetPathNode__18XItemHandler_Enemy
// 0x8002AA80, 28 bytes: XItemHandler_Enemy::GameScriptGetPathNode(void)
struct S_XItemHandler_Enemy_3E0;
struct S_v1;
struct XItemHandler_Enemy;
struct S_XItemHandler_Enemy_3E0 {
    char pad_0[0x114];
    unsigned long m_114;
};
struct S_v1 {
    char pad_0[0x100];
    unsigned long m_100;
};
struct XItemHandler_Enemy {
    unsigned long GameScriptGetPathNode(void);
    char pad_0[0x3E0];
    S_XItemHandler_Enemy_3E0 *m_3E0;
};
unsigned long XItemHandler_Enemy::GameScriptGetPathNode(void) {
    unsigned long ret;
    S_v1 *v1;
    v1 = (S_v1 *)m_3E0->m_114;
    ret = 0;
    if (v1) {
        ret = v1->m_100;
    }
    return ret;
}
