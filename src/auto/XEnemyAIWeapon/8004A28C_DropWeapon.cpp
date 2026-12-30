// @match DropWeapon__14XEnemyAIWeapon
// 0x8004A28C, 136 bytes: XEnemyAIWeapon::DropWeapon(void)
struct EXItem;
struct EXItemAnimator;
struct EXQuaternion;
struct EXVector;
struct S_XEnemyAIWeapon_14;
struct S_v2;
struct XDynamicItems;
struct XEnemyAIWeapon;
struct EXItem {
    long GetAnimator(unsigned long) const;
    void RemoveAnimator(EXItemAnimator *);
};
struct S_XEnemyAIWeapon_14 {
    EXItem *m_0;
};
struct S_v2 {
    unsigned long m_0;
};
struct XDynamicItems {
    static void CreateRigidBody(EXItemAnimator *, unsigned long, EXVector &, EXQuaternion &);
};
struct XEnemyAIWeapon {
    void DropWeapon(void);
    char pad_0[0x14];
    S_XEnemyAIWeapon_14 *m_14;
    char pad_18[0x4B8];
    unsigned long m_4D0;
    char pad_4D4[0x114];
    unsigned char m_5E8;
    char pad_5E9[0x3];
    unsigned long m_5EC;
    char pad_5F0[0x40];
    unsigned long m_630;
};
void XEnemyAIWeapon::DropWeapon(void) {
    EXItemAnimator *v1;
    S_v2 *v2;
    if (m_5E8 == 0) {
        return;
    }
    v1 = (EXItemAnimator *)m_14->m_0->GetAnimator(m_5EC);
    if (v1 == 0) {
        return;
    }
    m_14->m_0->RemoveAnimator(v1);
    XDynamicItems::CreateRigidBody(v1, m_630, *(EXVector *)((char *)this + 1552), *(EXQuaternion *)((char *)this + 1568));
    v2 = (S_v2 *)m_4D0;
    m_5E8 = 0;
    v2->m_0 |= 0x20000000;
}
