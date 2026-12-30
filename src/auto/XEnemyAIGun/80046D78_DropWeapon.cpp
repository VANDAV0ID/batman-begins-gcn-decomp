// @match DropWeapon__11XEnemyAIGun
// 0x80046D78, 256 bytes: XEnemyAIGun::DropWeapon(void)
struct EXItem;
struct EXItemAnimator;
struct EXQuaternion;
struct EXVector;
struct S_XEnemyAIGun_14;
struct S_v2;
struct S_v3;
struct S_v4;
struct S_v5;
struct S_v5_80;
struct S_v6;
struct S_v9;
struct XBaseGameController;
struct XDynamicItems;
struct XEnemyAIGun;
struct XEnemyHelper;
struct EXItem {
    long GetAnimator(unsigned long) const;
    void RemoveAnimator(EXItemAnimator *);
};
struct S_XEnemyAIGun_14 {
    EXItem *m_0;
};
struct S_v2 {
    unsigned long m_0;
};
struct S_v3 {
    unsigned long m_0;
};
struct S_v4 {
    unsigned long m_0;
};
struct S_v5 {
    char pad_0[0x44];
    float m_44;
    char pad_48[0x38];
    S_v5_80 *m_80;
};
struct S_v5_80 {
    char pad_0[0x40];
    float m_40;
};
struct S_v6 {
    char pad_0[0x98];
    unsigned long m_98;
};
struct S_v9 {
    unsigned long m_0;
};
struct XDynamicItems {
    static void CreateRigidBody(EXItemAnimator *, unsigned long, EXVector &, EXQuaternion &);
};
struct XEnemyAIGun {
    void DropWeapon(void);
    void SetVisionTracksHead(signed char);
    char pad_0[0x14];
    S_XEnemyAIGun_14 *m_14;
    char pad_18[0x4B4];
    unsigned long m_4CC;
    unsigned long m_4D0;
    char pad_4D4[0x114];
    unsigned char m_5E8;
    char pad_5E9[0x3];
    unsigned long m_5EC;
    char pad_5F0[0x40];
    unsigned long m_630;
};
struct XEnemyHelper {
    static long GetMOTrigger(XBaseGameController *);
};
void XEnemyAIGun::DropWeapon(void) {
    EXItemAnimator *v1;
    S_v2 *v2;
    S_v3 *v3;
    S_v4 *v4;
    S_v5 *v5;
    S_v6 *v6;
    unsigned long v7;
    unsigned long v8;
    S_v9 *v9;
    if (m_5E8 == 0) {
        return;
    }
    SetVisionTracksHead(0);
    v1 = (EXItemAnimator *)m_14->m_0->GetAnimator(m_5EC);
    if (v1) {
        m_14->m_0->RemoveAnimator(v1);
        XDynamicItems::CreateRigidBody(v1, m_630, *(EXVector *)((char *)this + 1552), *(EXQuaternion *)((char *)this + 1568));
        v2 = (S_v2 *)m_4D0;
        m_5E8 = 0;
        v2->m_0 &= 0xFFFBFFFF;
        v3 = (S_v3 *)m_4D0;
        v3->m_0 |= 0x20000000;
        v4 = (S_v4 *)m_4D0;
        v4->m_0 &= 0xFFFDFFFF;
        v5 = (S_v5 *)m_4CC;
        v5->m_44 = v5->m_80->m_40;
    }
    v6 = (S_v6 *)XEnemyHelper::GetMOTrigger((XBaseGameController *)m_14);
    if (v6 == 0) {
        return;
    }
    v7 = v6->m_98;
    v8 = -1;
    if (v7 != 0x50000000) {
        v8 = v7;
    }
    if (v8 == -1) {
        return;
    }
    v9 = (S_v9 *)m_4D0;
    v9->m_0 |= 0x8000000;
}
