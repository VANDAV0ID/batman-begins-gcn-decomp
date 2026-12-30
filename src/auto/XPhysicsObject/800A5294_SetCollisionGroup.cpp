// @match SetCollisionGroup__14XPhysicsObjectUc
// 0x800A5294, 100 bytes: XPhysicsObject::SetCollisionGroup(unsigned char)
struct EXItemPhysicsExt;
struct EXRuntimeClass;
struct S_ret_800A5120;
struct XPhysicsObject;
struct EXItemPhysicsExt {
    static char classEXItemPhysicsExt[];
};
struct S_ret_800A5120 {
    char pad_0[0x8];
    short m_8;
};
struct XPhysicsObject_base {
    unsigned long m_0;
    virtual void vf_008(void);
    virtual void vf_00C(void);
    virtual void vf_010(void);
    virtual void vf_014(void);
    virtual void vf_018(void);
    virtual void vf_01C(void);
    virtual long GetItem(void);
};
struct XPhysicsObject : XPhysicsObject_base {
    void SetCollisionGroup(unsigned char);
    S_ret_800A5120 *GetPhysicsItemPtr(EXRuntimeClass *);
};
void XPhysicsObject::SetCollisionGroup(unsigned char a1) {
    if (GetItem() == 0) {
        return;
    }
    GetPhysicsItemPtr((EXRuntimeClass *)EXItemPhysicsExt::classEXItemPhysicsExt)->m_8 = a1;
    m_0 |= 2;
}
