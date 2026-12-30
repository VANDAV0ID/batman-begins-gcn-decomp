// @match _._27XTrigger_Phs_CollisionGroup
// 0x8019CEC4, 72 bytes: XTrigger_Phs_CollisionGroup::~XTrigger_Phs_CollisionGroup(void)
struct XTrigger;
struct XTrigger_Phs_CollisionGroup;
struct XTrigger {
    ~XTrigger(void);
    char pad_0[0x8];
    virtual void vf_008(void);
};
struct XTrigger_Phs_CollisionGroup : XTrigger {
    ~XTrigger_Phs_CollisionGroup(void);
    void DestroyCollisionItem(void);
    virtual void vf_00C(void);
};
XTrigger_Phs_CollisionGroup::~XTrigger_Phs_CollisionGroup(void) {
    DestroyCollisionItem();
}
