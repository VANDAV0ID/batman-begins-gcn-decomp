// @match DoUpdate__21XDCmd_CollisionScript
// 0x800AA498, 108 bytes: XDCmd_CollisionScript::DoUpdate(void)
struct EXRuntimeClass;
struct S_v2;
struct XDCmd_CollisionScript;
struct XDynamicCmdBase;
struct XItemHandler;
struct XItemPhysics_RigidBody;
struct S_v2_base {
    char pad_0[0xC];
    virtual void vf_008(void);
    virtual void vf_00C(void);
    virtual void vf_010(void);
    virtual void vf_014(void);
    virtual void vf_018(void);
    virtual void vf_01C(void);
    virtual void vf_020(void);
    virtual void vf_024(void);
    virtual void vf_028(void);
    virtual void vf_02C(void);
    virtual void vf_030(void);
    virtual void vf_034(void);
    virtual void vf_038(void);
    virtual void vf_03C(void);
    virtual void vf_040(void);
    virtual void vf_044(void);
    virtual void vf_048(void);
    virtual void vf_04C(void);
    virtual void vf_050(void);
    virtual void vf_054(void);
    virtual long vf_058(void);
};
struct S_v2 : S_v2_base {
};
struct XDCmd_CollisionScript {
    void DoUpdate(void);
    unsigned long m_0;
    char pad_4[0x10];
    unsigned long m_14;
};
struct XDynamicCmdBase {
    long UpdateCounter(void);
};
struct XItemHandler {
    long GetPhysicsItemPtr(EXRuntimeClass *);
};
struct XItemPhysics_RigidBody {
    static char classXItemPhysics_RigidBody[];
};
void XDCmd_CollisionScript::DoUpdate(void) {
    XItemHandler *v1;
    S_v2 *v2;
    v1 = (XItemHandler *)m_0;
    if (v1 == 0) {
        return;
    }
    v2 = (S_v2 *)v1->GetPhysicsItemPtr((EXRuntimeClass *)XItemPhysics_RigidBody::classXItemPhysics_RigidBody);
    if (v2 == 0) {
        return;
    }
    if (v2->vf_058() == 0) {
        return;
    }
    m_14 = ((XDynamicCmdBase *)this)->UpdateCounter();
}
