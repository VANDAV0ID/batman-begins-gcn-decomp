// @match GetTargetItem__18XItemHandler_Enemyl
// 0x8002ACA0, 88 bytes: XItemHandler_Enemy::GetTargetItem(long)
struct S_a2;
struct S_g_386880;
struct S_g_386880_4;
struct XItemHandler_Enemy;
struct S_a2 {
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
    static unsigned long GetTargetItem(long);
    static S_g_386880 m_IDLookup;
};
extern "C" unsigned long gpPlayerItem;
unsigned long XItemHandler_Enemy::GetTargetItem(long a1) {
    long v3;
    if (a1 == -1) {
        return 0;
    }
    if (a1 == 0) {
        return gpPlayerItem;
    }
    v3 = 0;
    while (v3 < 128) {
        if (((S_a2 *)&XItemHandler_Enemy::m_IDLookup)[v3].m_0 == a1) {
            return ((S_a2 *)&XItemHandler_Enemy::m_IDLookup)[v3].m_4->m_0;
        }
        v3 = v3 + 1;
    }
    return 0;
}
