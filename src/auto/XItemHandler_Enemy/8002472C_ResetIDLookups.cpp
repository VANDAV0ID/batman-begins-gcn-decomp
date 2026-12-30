// @match ResetIDLookups__18XItemHandler_Enemy
// 0x8002472C, 68 bytes: XItemHandler_Enemy::ResetIDLookups(void)
struct S_v1;
struct XEnemyIDLookup;
struct XItemHandler_Enemy;
struct XEnemyIDLookup {
    void Clear(void);
};
struct XItemHandler_Enemy {
    static void ResetIDLookups(void);
    static char m_IDLookup[];
};
void XItemHandler_Enemy::ResetIDLookups(void) {
    S_v1 *v1;
    char *v2;
    v1 = (S_v1 *)XItemHandler_Enemy::m_IDLookup;
    v2 = (char *)v1 + 1016;
    do {
        ((XEnemyIDLookup *)v1)->Clear();
        v1 = (S_v1 *)((char *)v1 + 8);
    } while ((char *)v1 <= (char *)v2);
}
