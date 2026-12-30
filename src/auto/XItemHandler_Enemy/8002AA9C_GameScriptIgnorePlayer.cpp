// @match GameScriptIgnorePlayer__18XItemHandler_EnemySc
// 0x8002AA9C, 40 bytes: XItemHandler_Enemy::GameScriptIgnorePlayer(signed char)
struct XItemHandler_Enemy;
struct XItemHandler_Enemy {
    void GameScriptIgnorePlayer(signed char);
    char pad_0[0x440];
    unsigned long m_440;
};
void XItemHandler_Enemy::GameScriptIgnorePlayer(signed char a1) {
    if (a1) {
        m_440 |= 1024;
        return;
    }
    m_440 &= -1025;
}
