// @match SetFromBound__14XCollisionTypeR5XItemR16EXItemPhysicsExt
// 0x800ADFE4, 108 bytes: XCollisionType::SetFromBound(XItem &, EXItemPhysicsExt &)
struct EXCollisionType;
struct EXItemPhysicsExt;
struct EXMatrix;
struct EXPlacementItem;
struct XCollisionType;
struct XItem;
struct EXCollisionType {
    void ApplyXForm(EXMatrix &);
};
struct EXItemPhysicsExt_base {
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
    virtual long GetEnclosingCollisionObject(EXCollisionType &);
};
struct EXItemPhysicsExt : EXItemPhysicsExt_base {
};
struct EXMatrix {
    long m_0[16];
};
struct EXPlacementItem {
    void CalcMatrix(EXMatrix &) const;
};
struct XCollisionType {
    long SetFromBound(XItem &, EXItemPhysicsExt &);
};
long XCollisionType::SetFromBound(XItem &a1, EXItemPhysicsExt &a2) {
    EXMatrix l8;
    if (a2.GetEnclosingCollisionObject(*(EXCollisionType *)this) == 0) {
        return 0;
    }
    ((EXPlacementItem *)&a1)->CalcMatrix(l8);
    ((EXCollisionType *)this)->ApplyXForm(l8);
    return 1;
}
