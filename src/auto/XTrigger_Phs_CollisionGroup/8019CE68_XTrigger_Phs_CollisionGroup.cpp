// @match __27XTrigger_Phs_CollisionGroup
// 0x8019CE68, 92 bytes: XTrigger_Phs_CollisionGroup::XTrigger_Phs_CollisionGroup(void)
struct XFlags;
struct XTrigger;
struct XTrigger_Phs_CollisionGroup;
struct XFlags {
    void SetDirect(unsigned long);
};
struct XTrigger {
    XTrigger(void);
    char pad_0[0x8];
    virtual void vf_008(void);
};
struct XTrigger_Phs_CollisionGroup : XTrigger {
    XTrigger_Phs_CollisionGroup(void);
    void AssignGroupIDForThisCollision(void);
    virtual void vf_00C(void);
    char pad_C[0x124];
    unsigned long m_130;
    char pad_134[0x4];
    unsigned long m_138;
};
XTrigger_Phs_CollisionGroup::XTrigger_Phs_CollisionGroup(void) {
    ((XFlags *)((char *)this + 316))->SetDirect(0);
    m_130 = 0;
    AssignGroupIDForThisCollision();
    m_138 = 0;
}
