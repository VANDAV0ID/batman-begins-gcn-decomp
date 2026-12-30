// @match GameScriptGetAnim__18XItemHandler_Enemy
// 0x8002A57C, 64 bytes: XItemHandler_Enemy::GameScriptGetAnim(void)
struct XEnemyAnimInfo;
struct XItemHandler_Enemy;
struct XEnemyAnimInfo {
    static long Convert(unsigned long, unsigned long, unsigned long);
};
struct XItemHandler_Enemy {
    long GameScriptGetAnim(void);
    char pad_0[0x448];
    unsigned char m_448;
    char pad_449[0x95];
    unsigned short m_4DE;
};
long XItemHandler_Enemy::GameScriptGetAnim(void) {
    if (m_448) {
        return XEnemyAnimInfo::Convert(m_4DE, 0, 1);
    }
    return 0;
}
