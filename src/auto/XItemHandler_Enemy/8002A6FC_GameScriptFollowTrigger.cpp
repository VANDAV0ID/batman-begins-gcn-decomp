// @match GameScriptFollowTrigger__18XItemHandler_EnemyP8XTriggerUc
// 0x8002A6FC, 160 bytes: XItemHandler_Enemy::GameScriptFollowTrigger(XTrigger *, unsigned char)
struct S_XItemHandler_Enemy_3E0;
struct S_v1;
struct XEnemyAI;
struct XEnemyAnimInfo;
struct XItemHandler_Enemy;
struct XTrigger;
struct S_XItemHandler_Enemy_3E0 {
    char pad_0[0x10C];
    unsigned long m_10C;
};
struct S_v1 {
    char pad_0[0x2];
    short m_2;
    char pad_4[0x4];
    XTrigger *m_8;
    unsigned long m_C;
    unsigned long m_10;
};
struct XEnemyAI {
    void InvertTarget(signed char);
};
struct XEnemyAnimInfo {
    static long Convert(unsigned long, unsigned long, unsigned long);
};
struct XItemHandler_Enemy {
    void GameScriptFollowTrigger(XTrigger *, unsigned char);
    char pad_0[0x3E0];
    S_XItemHandler_Enemy_3E0 *m_3E0;
    char pad_3E4[0x5C];
    unsigned long m_440;
    char pad_444[0x9A];
    unsigned short m_4DE;
    unsigned char m_4E0;
};
void XItemHandler_Enemy::GameScriptFollowTrigger(XTrigger *a1, unsigned char a2) {
    S_v1 *v1;
    v1 = (S_v1 *)m_3E0->m_10C;
    if (v1 == 0) {
        return;
    }
    if (a1 == 0) {
        return;
    }
    m_440 &= 0xFF7FFFFF;
    v1->m_2 = 1030;
    v1->m_8 = a1;
    ((XEnemyAI *)v1)->InvertTarget(0);
    v1->m_C = a2;
    if (m_4E0 == 3) {
        v1->m_10 = XEnemyAnimInfo::Convert(m_4DE, 0, 1);
        return;
    }
    v1->m_10 = 0x9000002;
}
