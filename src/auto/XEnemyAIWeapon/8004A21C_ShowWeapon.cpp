// @match ShowWeapon__14XEnemyAIWeapon
// 0x8004A21C, 112 bytes: XEnemyAIWeapon::ShowWeapon(void)
struct EXItem;
struct S_XEnemyAIWeapon_14;
struct S_v1;
struct S_v2;
struct XEnemyAIWeapon;
struct EXItem {
    long GetAnimator(unsigned long) const;
};
struct S_XEnemyAIWeapon_14 {
    EXItem *m_0;
};
struct S_v1 {
    char pad_0[0xC];
    short m_C;
    char pad_E[0x74];
    unsigned char m_82;
};
struct S_v2 {
    unsigned long m_0;
};
struct XEnemyAIWeapon {
    void ShowWeapon(void);
    char pad_0[0x14];
    S_XEnemyAIWeapon_14 *m_14;
    char pad_18[0x4B8];
    unsigned long m_4D0;
    char pad_4D4[0x114];
    unsigned char m_5E8;
    char pad_5E9[0x3];
    unsigned long m_5EC;
};
void XEnemyAIWeapon::ShowWeapon(void) {
    S_v1 *v1;
    S_v2 *v2;
    if (m_5E8 == 0) {
        return;
    }
    v1 = (S_v1 *)m_14->m_0->GetAnimator(m_5EC);
    if (v1) {
        v1->m_82 = 0;
        v1->m_C |= 1;
    }
    v2 = (S_v2 *)m_4D0;
    v2->m_0 &= 0x7FFFFFFF;
}
