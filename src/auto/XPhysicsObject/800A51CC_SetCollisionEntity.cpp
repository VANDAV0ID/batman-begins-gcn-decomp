// @match SetCollisionEntity__14XPhysicsObjectP15EXPlacementItem
// 0x800A51CC, 200 bytes: XPhysicsObject::SetCollisionEntity(EXPlacementItem *)
struct EXItemPhysicsExt;
struct EXPlacementItem;
struct EXRuntimeClass;
struct S_v2;
struct S_v3;
struct XPhysicsObject;
struct EXItemPhysicsExt {
    static char classEXItemPhysicsExt[];
};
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
    virtual void vf_050(long);
};
struct S_v2 : S_v2_base {
};
struct S_v3_base {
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
    virtual void vf_050(char *);
};
struct S_v3 : S_v3_base {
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
    void SetCollisionEntity(EXPlacementItem *);
    long GetPhysicsItemPtr(EXRuntimeClass *);
};
void XPhysicsObject::SetCollisionEntity(EXPlacementItem *a1) {
    long v1;
    S_v2 *v2;
    S_v3 *v3;
    if (GetItem() == 0) {
        return;
    }
    v1 = 1;
    if ((m_0 & 4) == 0) {
        v1 = 0;
    }
    if (v1) {
        v2 = (S_v2 *)GetPhysicsItemPtr((EXRuntimeClass *)EXItemPhysicsExt::classEXItemPhysicsExt);
        v2->vf_050(0);
        m_0 &= -5;
    }
    if (a1 == 0) {
        return;
    }
    v3 = (S_v3 *)GetPhysicsItemPtr((EXRuntimeClass *)EXItemPhysicsExt::classEXItemPhysicsExt);
    v3->vf_050((char *)a1);
    m_0 |= 4;
}
