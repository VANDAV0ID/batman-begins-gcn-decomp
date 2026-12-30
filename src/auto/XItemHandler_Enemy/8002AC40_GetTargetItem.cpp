// @match GetTargetItem__18XItemHandler_Enemy
// 0x8002AC40, 96 bytes: XItemHandler_Enemy::GetTargetItem(void)
struct S_a3;
struct S_g_386880;
struct S_g_386880_4;
struct XItemHandler_Enemy;
struct S_a3 {
    unsigned long m_0;
    S_g_386880_4 *m_4;
};
struct S_g_386880 {
    unsigned long m_0;
    S_g_386880_4 *m_4;
    char pad_8[0x3F8];
};
struct S_g_386880_4 {
    unsigned long m_0;
};
struct XItemHandler_Enemy {
    unsigned long GetTargetItem(void);
    static S_g_386880 m_IDLookup;
    char pad_0[0x50C];
    unsigned long m_50C;
};
extern "C" unsigned long gpPlayerItem;
unsigned long XItemHandler_Enemy::GetTargetItem(void) {
    unsigned long v1;
    long v4;
    v1 = m_50C;
    if (v1 == -1) {
        return 0;
    }
    if (v1 == 0) {
        return gpPlayerItem;
    }
    v4 = 0;
    while (v4 < 128) {
        if (((S_a3 *)&XItemHandler_Enemy::m_IDLookup)[v4].m_0 == m_50C) {
            return ((S_a3 *)&XItemHandler_Enemy::m_IDLookup)[v4].m_4->m_0;
        }
        v4 = v4 + 1;
    }
    return 0;
}
