// @match DestroyCollisionItem__27XTrigger_Phs_CollisionGroup
// 0x8019CF0C, 132 bytes: XTrigger_Phs_CollisionGroup::DestroyCollisionItem(void)
struct EXItem;
struct EXItemEnv;
struct S_v3;
struct XTrigger_Phs_CollisionGroup;
struct EXItemEnv {
    void RemoveItem(EXItem *);
};
struct S_v3_base {
    char pad_0[0x18];
    virtual void vf_008(long);
};
struct S_v3 : S_v3_base {
};
struct XTrigger_Phs_CollisionGroup {
    void DestroyCollisionItem(void);
    char pad_0[0x130];
    unsigned long m_130;
    char pad_134[0x8];
    unsigned long m_13C;
};
extern "C" char gTheItemEnv[];
void XTrigger_Phs_CollisionGroup::DestroyCollisionItem(void) {
    EXItem *v1;
    long v2;
    S_v3 *v3;
    v1 = (EXItem *)m_130;
    if (v1 == 0) {
        return;
    }
    v2 = 1;
    if ((m_13C & 1) == 0) {
        v2 = 0;
    }
    if (v2) {
        ((EXItemEnv *)gTheItemEnv)->RemoveItem(v1);
    }
    v3 = (S_v3 *)m_130;
    if (v3 == 0) {
        return;
    }
    v3->vf_008(3);
    m_130 = 0;
}
