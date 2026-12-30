// @match GetTurnAnimation__11XEnemyAIGun
// 0x80048D40, 108 bytes: XEnemyAIGun::GetTurnAnimation(void)
struct S_XEnemyAIGun_4D0;
struct S_ret_8003D1EC;
struct XBaseGameController;
struct XEnemyAI;
struct XEnemyAIGun;
struct XEnemyHelper;
struct S_XEnemyAIGun_4D0 {
    unsigned long m_0;
};
struct S_ret_8003D1EC {
    char pad_0[0x4DE];
    unsigned short m_4DE;
};
struct XEnemyAI {
    long GetTurnAnimation(void);
};
struct XEnemyAIGun {
    long GetTurnAnimation(void);
    char pad_0[0x14];
    XBaseGameController *m_14;
    char pad_18[0x4B8];
    S_XEnemyAIGun_4D0 *m_4D0;
    char pad_4D4[0x114];
    unsigned char m_5E8;
};
struct XEnemyHelper {
    static S_ret_8003D1EC *GetHandler(XBaseGameController *);
};
long XEnemyAIGun::GetTurnAnimation(void) {
    long v1;
    if (m_5E8) {
        v1 = 1;
        if ((m_4D0->m_0 & 0x80000000) == 0) {
            v1 = 0;
        }
        if (v1 == 0) {
            goto L5;
        }
    }
    return ((XEnemyAI *)this)->GetTurnAnimation();
L5:;
    if (XEnemyHelper::GetHandler(m_14)->m_4DE == 215) {
        return 40;
    }
    return 41;
}
